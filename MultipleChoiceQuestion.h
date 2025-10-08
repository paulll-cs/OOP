#ifndef MULTIPLECHOICEQUESTION_H
#define MULTIPLECHOICEQUESTION_H

#include "ChoiceQuestion.h"

class MultipleChoiceQuestion : public ChoiceQuestion {
public:
MultipleChoiceQuestion(int id, const std::string& prompt, const std::vector[std::string](std::string)& choices, int correctIndex);
virtual ~MultipleChoiceQuestion();

void display() const override;
bool checkAnswer(const std::string& answer) const override;

};

#endif // MULTIPLECHOICEQUESTION_H