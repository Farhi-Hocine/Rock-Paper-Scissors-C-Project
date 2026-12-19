# Rock-Paper-Scissors (C++)

> Modular console implementation of Rock-Paper-Scissors demonstrating state modeling, input validation, and structured game flow.

## Overview

This repository contains a complete C++ console implementation of Rock-Paper-Scissors designed around small, single-responsibility functions and explicit domain types. Rather than packing game rules, I/O, and scoring into `main()`, the codebase separates round execution, opponent selection, winner resolution, and summary reporting.

The implementation maps to roughly 20 standalone problem-solving exercises—spanning PRNG seeding, `enum`-to-string translation, state structs, loop control, and boundary checks—combined into one cohesive workflow[cite: 1].

<img width="895" height="1048" alt="image" src="https://github.com/user-attachments/assets/cdd2f743-4961-4be2-9b2d-a361b52cabd9" />

## Approach & Structure

The architecture follows Divide and Conquer and Clean Code conventions so each piece can be reasoned about and modified independently:

* **Domain Modeling:** Uses `enum` types for moves and outcomes alongside `struct` records (`stRoundInfo`, `stGameResults`) to pass coherent state across boundaries[cite: 1].
* **Pure-ish Helpers & Mapping:** Isolates formatting and lookup logic (such as `ChoiceName()` and `WinnerName()`) from console I/O[cite: 1].
* **Decision & Flow Control:** Combines `if` and `switch` statements with deterministic return values (`WhoWonTheRound()`, `WhoWonTheGame()`) for clear control flow[cite: 1].
* **Randomized Opponent:** Encapsulates seeded PRNG (`srand(time(NULL))`, `RandomNumber()`) behind a move-generation helper[cite: 1].
* **Session & Screen Lifecycle:** Separates per-round loops, match aggregation, replay prompts, input validation, and terminal clearing (`system("cls")`)[cite: 1].
* **Reporting:** Centralizes end-of-match formatting and diagnostics in dedicated output helpers (such as `PrintRoundResults()`)[cite: 1].

### Logical Decomposition

| Area | Representative Responsibilities |
| :--- | :--- |
| Input & Validation | Reading player choices (`ReadPlayer1Choice()`), rejecting out-of-range inputs |
| Randomization | Seeding (`srand(time(NULL))`), range generation (`RandomNumber()`), AI moves |
| Rules & Scoring | Move comparison, round/match resolution, win/loss/draw counters |
| Orchestration & UI | Round/replay loops (`PlayGame()`), screen resets, formatted summaries[cite: 1] |


