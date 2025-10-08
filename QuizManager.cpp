#include "QuizManager.h"
#include "MultipleChoiceQuestion.h"
#include "TrueFalseQuestion.h"
#include <iostream>
#include <fstream>
#include <sstream>

QuizManager::QuizManager() = default;
QuizManager::~QuizManager() = default;

void QuizManager::run() {
loadSampleQuestions();
promptPlayerName();

while (running_) {
    showMainMenu();
}

}

void QuizManager::promptPlayerName() {
std::cout << "Enter player name: ";
std::string name;
std::getline(std::cin, name);
currentPlayer_.setName(name.empty() ? "Player" : name);
currentPlayer_.resetScore();
}

void QuizManager::showMainMenu() {
std::cout << "\n---- QUIZ GAME ----\n";
std::cout << "1) Start Quiz\n2) Select Category\n3) View High Scores\n4) Help\n5) Exit\n";
std::cout << "Enter choice: ";
std::string choice;
std::getline(std::cin, choice);

if (choice == "1") {
    if (!quizzes_.empty()) startQuiz(quizzes_[0].getCategory());
    else std::cout << "No quizzes available.\n";
} else if (choice == "2") {
    std::cout << "Available categories:\n";
    for (size_t i = 0; i < quizzes_.size(); ++i) {
        std::cout << i+1 << ") " << quizzes_[i].getCategory() << "\n";
    }
    std::cout << "Enter category number: ";
    std::string idxStr; std::getline(std::cin, idxStr);
    int idx = std::stoi(idxStr) - 1;
    if (idx >= 0 && static_cast<size_t>(idx) < quizzes_.size()) {
        startQuiz(quizzes_[idx].getCategory());
    } else {
        std::cout << "Invalid selection.\n";
    }
} else if (choice == "3") {
    viewHighScores();
} else if (choice == "4") {
    std::cout << "Help: Answer questions when prompted by typing letter/ T / F etc.\n";
} else if (choice == "5") {
    running_ = false;
    std::cout << "Exiting. Bye!\n";
} else {
    std::cout << "Unknown option.\n";
}

}

void QuizManager::startQuiz(const std::string& category, int numQuestions) {
Quiz* q = findQuizByCategory(category);
if (!q) {
std::cout << "Quiz not found.\n";
return;
}
currentPlayer_.resetScore();
q->shuffleQuestions();

int asked = 0;
while (q->hasNext() && asked < numQuestions) {
    auto question = q->nextQuestion();
    if (!question) break;
    question->display();
    std::cout << "Your answer: ";
    std::string ans;
    std::getline(std::cin, ans);
    if (question->checkAnswer(ans)) {
        std::cout << "Correct!\n";
        currentPlayer_.addScore(1);
    } else {
        std::cout << "Incorrect.\n";
    }
    ++asked;
}

std::cout << "Quiz Complete! Score: " << currentPlayer_.getScore() << "/" << asked << "\n";
std::cout << "Save score? (y/n): ";
std::string save; std::getline(std::cin, save);
if (!save.empty() && (save[0] == 'y' || save[0] == 'Y')) {
    saveHighScore(currentPlayer_);
}

}

void QuizManager::loadSampleQuestions() {
// Example: create a 'General' quiz and add a couple of sample questions
Quiz general("General");
general.addQuestion(std::make_shared<MultipleChoiceQuestion>(1, "What is the capital of France?",
std::vector[std::string](std::string){"Berlin", "Madrid", "Paris", "Rome"}, 2));
general.addQuestion(std::make_shared<TrueFalseQuestion>(2, "The sky is blue.", true));
quizzes_.push_back(std::move(general));
}

void QuizManager::loadQuestionsFromFile(const std::string& filename) {
// Implementation placeholder: parse a simple CSV/JSON format and populate quizzes_
std::ifstream in(filename);
if (!in) return;
// parse...
}

void QuizManager::saveHighScore(const Player& player) {
std::ofstream out("highscores.txt", std::ios::app);
if (!out) {
std::cout << "Failed to open highscores file.\n";
return;
}
out << player.getName() << "," << player.getScore() << "\n";
std::cout << "Saved high score.\n";
}

void QuizManager::viewHighScores() const {
std::ifstream in("highscores.txt");
if (!in) {
std::cout << "No high scores yet.\n";
return;
}
std::string line;
std::cout << "High Scores:\n";
while (std::getline(in, line)) {
std::cout << "  " << line << "\n";
}
}

Quiz* QuizManager::findQuizByCategory(const std::string& category) {
for (auto &q : quizzes_) {
if (q.getCategory() == category) return &q;
}
return nullptr;
}