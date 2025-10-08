#include "TrueFalseQuestion.h"
#include <iostream>
#include <cctype>

TrueFalseQuestion::TrueFalseQuestion(int id, const std::string& prompt, bool correctAnswer)
: Question(id, prompt), correctAnswer_(correctAnswer) {}

TrueFalseQuestion::~TrueFalseQuestion() = default;

void TrueFalseQuestion::display() const {
std::cout << prompt_ << " (T/F)" << std::endl;
}

bool TrueFalseQuestion::checkAnswer(const std::string& answer) const {
if (answer.empty()) return false;
char a = std::toupper(answer[0]);
if (a == 'T') return correctAnswer_ == true;
if (a == 'F') return correctAnswer_ == false;
return false;
}