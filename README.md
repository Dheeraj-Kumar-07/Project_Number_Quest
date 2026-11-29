# Project_Number_Quest

A console-based, menu-driven **number-guessing game** written in C for the FOCP-I (C Programming) mini project at The NorthCap University.

## Team Members

| S.No | Name | Roll No. | Role / Contribution |
|------|------|----------|---------------------|
| 1 | Dheeraj Kumar | 26CSU368 | Team Leader; game logic: playGame(), random number and hints |
| 2 | Manthan | 26CSU370 | main() menu and score card |
| 3 | Tanmay | 26CSU369 | Input checking: chooseLevel(), clearInput(); testing |
| 4 | Nitin | 26CSU375 | showMenu(), showRules(); README, report and screenshots |

Section: H

## Description

The computer picks a secret number at random. The player chooses a level and keeps guessing. After each guess the game says **Too High** or **Too Low**. Guess the number before your chances finish to win. Fewer tries means more points.

## Levels

| Level  | Number range | Chances | Points per chance left |
|--------|--------------|---------|------------------------|
| Easy   | 1 - 50       | 10      | 10 |
| Medium | 1 - 100      | 8       | 20 |
| Hard   | 1 - 200      | 7       | 30 |

**Score** = (chances - tries + 1) x points. If you lose, score is 0.

## Features

- Main menu: Play Game, Rules, Score Card, Exit
- Three levels: Easy, Medium and Hard
- Random secret number using `rand()` and `srand(time(0))`
- Too High / Too Low hint after every guess
- Shows chances left after every guess
- Checks wrong input (letters, wrong menu choice, number out of range)
- Score card with games played, won, lost, total score and high score

## How to Compile and Run

```bash
gcc -Wall number_quest.c -o number_quest
./number_quest          # Linux / macOS
number_quest.exe        # Windows
```

The program compiles with no warnings under `gcc -Wall`.

## Repository Structure

```
Project_Number_Quest/
├── README.md
├── number_quest.c
├── screenshots/     # menu, gameplay, result
└── docs/            # completed project documentation
```
