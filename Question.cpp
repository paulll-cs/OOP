#include "Question.h"

Question::Question(int id, const std::string& prompt)
: id_(id), prompt_(prompt) {}

Question::~Question() = default;

int Question::getId() const { return id_; }
std::string Question::getPrompt() const { return prompt_; }