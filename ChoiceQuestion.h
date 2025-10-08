#ifndef CHOICEQUESTION_H
#define CHOICEQUESTION_H

#include "Question.h"
#include <vector>
#include <string>

class ChoiceQuestion : public Question {
public:
ChoiceQuestion(int id, const std::string& prompt, const std::vector[std::string](std::string)& choices, int correctIndex);
virtual ~ChoiceQuestion();

// ChoiceQuestion can provide a default display and checkAnswer,
// but we keep virtual so further specialization can override.
virtual void display() const override;
virtual bool checkAnswer(const std::string& answer) const override;

protected:
std::vector[std::string](std::string) choices_;
int correctIndex_; // index in choices_ that is correct (0-based)
};

#endif // CHOICEQUESTION_H