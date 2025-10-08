#ifndef QUIZ_H
#define QUIZ_H

#include "Question.h"
#include <vector>
#include <memory>
#include <string>
#include <random>

class Quiz {
public:
Quiz() = default;
explicit Quiz(const std::string& category);

void setCategory(const std::string& category);
std::string getCategory() const;

void addQuestion(std::shared_ptr<Question> q);
size_t size() const;
void shuffleQuestions();
void resetIndex();

// Returns next question pointer or nullptr if finished
std::shared_ptr<Question> nextQuestion();
bool hasNext() const;

private:
std::string category_;
std::vector<std::shared_ptr<Question>> questions_;
size_t currentIndex_ = 0;
// Random engine for shuffle
std::mt19937 rng_;
};

#endif // QUIZ_H