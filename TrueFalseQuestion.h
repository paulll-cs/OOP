#ifndef TRUEFALSEQUESTION_H
#define TRUEFALSEQUESTION_H

#include "Question.h"

class TrueFalseQuestion : public Question {
public:
TrueFalseQuestion(int id, const std::string& prompt, bool correctAnswer);
virtual ~TrueFalseQuestion();

void display() const override;
bool checkAnswer(const std::string& answer) const override;

private:
bool correctAnswer_;
};

#endif // TRUEFALSEQUESTION_H