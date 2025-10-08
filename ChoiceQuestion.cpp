#include "ChoiceQuestion.h"
#include <iostream>

ChoiceQuestion::ChoiceQuestion(int id, const std::string& prompt, const std::vector[std::string](std::string)& choices, int correctIndex)
: Question(id, prompt), choices_(choices), correctIndex_(correctIndex) {}

ChoiceQuestion::~ChoiceQuestion() = default;

void ChoiceQuestion::display() const {
std::cout << prompt_ << std::endl;
char choiceLabel = 'A';
for (const auto& c : choices_) {
std::cout << "  " << choiceLabel << ") " << c << std::endl;
++choiceLabel;
}
}

bool ChoiceQuestion::checkAnswer(const std::string& answer) const {
if (answer.empty()) return false;
char a = toupper(answer[0]);
int idx = a - 'A';
return idx == correctIndex_;
}