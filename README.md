# SKIFF

A command-line Pastebin-style tool in C++ for storing code snippets, text, or messages.

## Overview

SKIFF is a terminal-first tool for storing code snippets and text entries, assigning each one a unique ID, and listing, retrieving, or deleting them directly from the CLI.

## Current Features (`v0.2.0`)

- **Startup Auth Prompt:** Basic CLI sign-up / sign-in flow (`sign up` / `signup`, `sign in` / `signin`)
- **Main Menu (`>`) Commands:**
  - `skiff` — Enter the Skiff snippet menu
  - `info` — Display version and overview information
  - `help` — Show available main menu commands
  - `q` — Quit the program
- **Snippet Menu (`$`) Commands:**
  - `skiff create` — Prompt for snippet text and title, generate a unique ID, and store it in the active session
  - `skiff retrieve` — Look up and display a snippet's text by its unique ID
  - `skiff list` — List stored snippets with their titles and unique IDs
  - `skiff delete` — Delete a snippet by its unique ID
  - `skiff help` — Show available snippet commands
  - `skiff exit` — Return to the main menu
- **Unique ID Generation:** Generates random 6–12 character IDs (`A–Z`, `a–z`) with duplicate checks against existing entries in the current session.

### Build & Run

Requires a C++17 or newer compiler (such as `g++` or `clang++`):

```bash
g++ -std=c++17 -O2 -Wall -Wextra main.cpp -o skiff
./skiff
```

### Roadmap & Notes

- **Persistent Storage:** Move snippets out of in-memory `std::vector` storage so they stay saved across runs.
- **Accounts & Verification:** Connect sign-up/sign-in to real user data and add email OTP verification.
- **Snippet Features:** Add multi-line input, syntax/language tags, and real expiration handling.

### Author

Built by Dolphor.
