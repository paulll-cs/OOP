#include "MultipleChoiceQuestion.h"
#include <iostream>

MultipleChoiceQuestion::MultipleChoiceQuestion(int id, const std::string& prompt, const std::vector[std::string](std::string)& choices, int correctIndex)
: ChoiceQuestion(id, prompt, choices, correctIndex) {}

MultipleChoiceQuestion::~MultipleChoiceQuestion() = default;

void MultipleChoiceQuestion::display() const {
// reuse ChoiceQuestion's display or extend
ChoiceQuestion::display();
}

bool MultipleChoiceQuestion::checkAnswer(const std::string& answer) const {
return ChoiceQuestion::checkAnswer(answer);
}