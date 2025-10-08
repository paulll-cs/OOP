#include "Quiz.h"
#include <algorithm>
#include <chrono>

Quiz::Quiz(const std::string& category)
: category_(category), rng_(static_cast<unsigned>(std::chrono::system_clock::now().time_since_epoch().count())) {}

void Quiz::setCategory(const std::string& category) { category_ = category; }
std::string Quiz::getCategory() const { return category_; }

void Quiz::addQuestion(std::shared_ptr<Question> q) {
questions_.push_back(std::move(q));
}

size_t Quiz::size() const { return questions_.size(); }

void Quiz::shuffleQuestions() {
std::shuffle(questions_.begin(), questions_.end(), rng_);
currentIndex_ = 0;
}

void Quiz::resetIndex() { currentIndex_ = 0; }

std::shared_ptr<Question> Quiz::nextQuestion() {
if (currentIndex_ >= questions_.size()) return nullptr;
return questions_[currentIndex_++];
}

bool Quiz::hasNext() const {
return currentIndex_ < questions_.size();
}