#ifndef QUESTION_H
#define QUESTION_H

#include <string>

class Question {
public:
Question(int id, const std::string& prompt);
virtual ~Question();

int getId() const;
std::string getPrompt() const;

// Abstract interface: must be provided by concrete subclasses
virtual void display() const = 0;
virtual bool checkAnswer(const std::string& answer) const = 0;

protected:
// protected so subclasses can access but outside code cannot
int id_;
std::string prompt_;
};

#endif // QUESTION_H