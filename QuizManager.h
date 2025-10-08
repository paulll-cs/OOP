#ifndef QUIZMANAGER_H
#define QUIZMANAGER_H

#include "Quiz.h"
#include "Player.h"
#include <vector>
#include <memory>

class QuizManager {
public:
QuizManager();
~QuizManager();

// Top-level run loop
void run();

// Setup/load functions
void loadSampleQuestions();             // load hard-coded questions (or from file)
void loadQuestionsFromFile(const std::string& filename); // optional
void saveHighScore(const Player& player); // save player's score to file

// UI helpers (CLI)
void showMainMenu();
void startQuiz(const std::string& category, int numQuestions = 10);
void viewHighScores() const;
void promptPlayerName();

private:
std::vector<Quiz> quizzes_;
Player currentPlayer_;
bool running_ = true;

// helper methods
Quiz* findQuizByCategory(const std::string& category);
void handleAnswer(std::shared_ptr<Question> q);

};

#endif // QUIZMANAGER_H