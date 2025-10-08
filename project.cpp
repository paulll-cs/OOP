/*
Project: CLI Quiz Game (C++) — Skeleton code

* include/Question.h
* include/ChoiceQuestion.h
* include/MultipleChoiceQuestion.h
* include/TrueFalseQuestion.h
* include/Quiz.h
* include/Player.h
* include/QuizManager.h
* src/Question.cpp            (optional: minimal)
* src/MultipleChoiceQuestion.cpp
* src/TrueFalseQuestion.cpp
* src/Quiz.cpp
* src/Player.cpp
* src/QuizManager.cpp
* src/main.cpp
  Build example:
  g++ -std=c++17 src/*.cpp -Iinclude -o quizgame
  */

/////////////////////////////////////////////////////
// Notes & TODOs
/////////////////////////////////////////////////////
/*

* This skeleton aims to demonstrate class interfaces, OOP patterns (abstract base class, inheritance,
  polymorphism via shared_ptr<Question>), and a controller managing the flow.

* TODOs for full implementation:

  * Robust input validation (avoid stoi exceptions, trim whitespace)
  * More flexible question loading (CSV/JSON parser)
  * Better high-score storage format and sorting
  * Unit tests (GoogleTest) for Question subclasses, Quiz, and QuizManager logic
  * Improve QuizManager UI loop (timeouts, clearer prompts)
  * Add defensive checks for file I/O and error messages
  * Consider separating interface (CLI) from logic for easier testing
    */
