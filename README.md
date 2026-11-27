# Console-Based Two-Player Tic-Tac-Toe in C

A console-based two-player Tic-Tac-Toe game developed in C by **Team Koders (Section B)** for the **FOCP-I (C Programming)** Mini Project.

---

## Team Members & Contributions

| S.No | Name | Roll No. | Role / Contribution |
| :--- | :--- | :--- | :--- |
| 1 | **Harsh Sharma** | 26CSU414 | Main menu loop, match flow control (`playGame`), scoreboard tracking, and GitHub repository setup |
| 2 | **Sarrthak Chopra** | 26CSU081 | Board initialization (`initializeBoard`), formatted 3×3 ASCII grid display (`displayBoard`), and console UI layout |
| 3 | **Lakshay Sharma** | 26CSU420 | Move validation (`makeMove`), input buffer sanitization (`clearInputBuffer`), and edge-case testing |
| 4 | **Paramjeet** | 26CSU045 | Win and draw detection algorithms (`checkWin`, `checkDraw`), `README.md`, and project documentation |

---

## Project Description

This project is an interactive, console-based two-player Tic-Tac-Toe game implemented in C using a 3×3 character array (`char board[3][3]`). Players take turns entering cell numbers (`1` to `9`) to place their respective marks (`X` for Player 1 and `O` for Player 2). After every valid move, the program automatically evaluates all rows, columns, and diagonals for a winning line or a full-grid draw, while maintaining cumulative session scores across multiple rounds.

---

## Key Features

- **Menu-Driven Interface:** Interactive main menu offering *Start New Match*, *View Scoreboard*, *Game Instructions*, and *Exit*.
- **Formatted 3×3 ASCII Grid:** Displays available numbered positions (`1–9`) alongside placed `X` and `O` symbols.
- **Robust Input & Move Validation:** Safely handles non-numeric entries, out-of-range cell numbers, and already-occupied cells without crashing or triggering infinite loops.
- **Automated Win & Draw Detection:** Checks all 8 winning lines (3 rows, 3 columns, and 2 diagonals) as well as full-board draws after each turn.
- **Persistent Session Scoreboard:** Tracks Player 1 (`X`) wins, Player 2 (`O`) wins, and draws across consecutive matches.

---

## C Programming Concepts Used

- **2D Arrays:** `char board[3][3]` stores cell coordinates (`'1'`–`'9'`) and player marks (`'X'`, `'O'`).
- **User-Defined Functions:** Modular program structure split across 8 focused functions (`displayMenu`, `initializeBoard`, `displayBoard`, `makeMove`, `checkWin`, `checkDraw`, `playGame`, and `clearInputBuffer`).
- **Loops (`do-while`, `while`, `for`):** Controls the main menu loop, active turn-by-turn match loop, board rendering, and win/draw checks.
- **Conditional Statements & `switch`:** Handles menu navigation, move validation, win/draw states, and turn switching.
- **Pointers:** Passes `scoreX`, `scoreO`, and `draws` by reference into `playGame()` to update session totals directly.

---

## Repository Structure

```text
Project_Tic_Tac_Toe/
├── README.md
├── tic_tac_toe.c
├── screenshots/
│   ├── 1_menu_and_instructions.png
│   ├── 2_gameplay_and_validation.png
│   └── 3_win_result_and_scoreboard.png
└── docs/
    └── Project_Tic_Tac_Toe_Documentation_Team_Koders_Final.docx
```

---

## How to Compile and Run

1. **Clone the repository:**
   ```bash
   git clone https://github.com/harshsharma-cse/Project_Tic_Tac_Toe-
   cd Project_Tic_Tac_Toe
   ```

2. **Compile with warnings enabled (`-Wall`):**
   ```bash
   gcc -Wall -Wextra tic_tac_toe.c -o tic_tac_toe
   ```

3. **Run the executable:**
   - **Linux / macOS:**
     ```bash
     ./tic_tac_toe
     ```
   - **Windows (Command Prompt / PowerShell):**
     ```powershell
     tic_tac_toe.exe
     ```

---

