# Library Management (图书管理系统)

A console-based library book management system written in C++. Supports adding, deleting, modifying, searching, displaying, and statically analyzing book records entirely in memory.

## Features

- **Add Book** – input name, author, price, category (max 1000 books)
- **Delete Book** – remove a book by name (first match)
- **Modify Book** – update author, price, or category of a book found by name
- **Search Book** – sub-menu with search by name, author, or category
- **Display Books** – list all books in the library
- **Statistics** – total count, total value, average/cheapest/most expensive book
- **Clear Records** – delete all books from memory
- **Exit** – cleanly terminate the program

## Build

### Prerequisites
- Windows with Visual Studio 2022 (or MSVC v143 build tools)

### Options

**Visual Studio IDE**
Open `Library Management.sln`, select configuration, press `Ctrl+Shift+B`.

**MSBuild (command line)**
```cmd
msbuild "Library Management.sln" /p:Configuration=Debug /p:Platform=x64
```

**cl.exe (command line)**
```cmd
cl /EHsc /Fe:"Library Management.exe" "Library Management\main.cpp"
```

## Run
```cmd
x64\Debug\Library Management.exe
```

## Project Structure

```
Library Management/
├── Library Management.sln          # Visual Studio solution
├── Library Management/             # Project directory
│   ├── main.cpp                    # Single source file (all logic)
│   ├── Library Management.vcxproj  # MSBuild project
│   └── ...
├── x64/                            # Build output
└── .vs/                            # VS user data (ignored)
```

## Tech Stack

- **Language:** C++ (C++98/03/11)
- **Build:** MSBuild / Visual Studio 2022
- **Dependencies:** None (uses only C++ Standard Library)
- **Toolset:** v143 (Windows)

## Notes

- All data is stored **in memory only** – lost when the program exits.
- No input validation (entering non-numeric price/menu choice may cause issues).
- Menu strings were originally Chinese (UTF-8).
