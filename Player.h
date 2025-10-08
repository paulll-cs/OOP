#ifndef PLAYER_H
#define PLAYER_H

#include <string>

class Player {
public:
Player() = default;
explicit Player(const std::string& name);

std::string getName() const;
int getScore() const;
void addScore(int points);
void resetScore();

void setName(const std::string& name);

private:
std::string name_;
int score_ = 0;
};

#endif // PLAYER_H