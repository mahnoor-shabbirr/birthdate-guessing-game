# Birthdate Guessing Game

A simple console-based guessing game written in C++. The program asks the player to guess the correct birthdate from 1 to 31 and provides hints after each incorrect attempt.

## Features

- Validates guesses and accepts only dates between 1 and 31
- Provides higher/lower hints
- Allows a maximum of 5 attempts per round
- Awards points based on the number of attempts used
- Lets the player play multiple rounds
- Displays the total score at the end

## Scoring

Points are awarded for a correct guess using:

```text
Points = 6 - attempts used
```

A correct guess on the first attempt earns 5 points, while the fifth attempt earns 1 point.

## How to Play

1. Enter a whole number between 1 and 31.
2. Read the hint and guess again.
3. A `Game Over` message appears if all 5 attempts are used.
4. Enter `y` to continue playing or `n` to finish.
5. The program prints the final total score.

## Requirements

- A C++ compiler such as g++ or MinGW
- Windows Command Prompt or another terminal

## Build and Run

Compile with g++:

```powershell
g++ main.cpp -o main.exe
```

Run the game:

```powershell
.\main.exe
```

An existing `main.exe` file is also included in this folder.
