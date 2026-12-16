# Game of Life

A console-based implementation of Conway's Game of Life, developed as an academic project at PUC-SP in 2025.

The project uses linked lists, dynamic memory allocation, and a modular architecture inspired by the Model-View-Controller (MVC) pattern.

## Features

- Configurable grid dimensions from 10x10 to 60x60.
- Interactive addition and removal of living cells.
- Manual and automatic generation progression.
- Neighbor counting and cell state updates.
- Visualization of neighboring dead cells.
- Saving and loading generations using binary files.
- Console-based user interface.

## Game Rules

Each cell evolves according to its number of living neighbors:

- A living cell with fewer than two living neighbors dies.
- A living cell with two or three living neighbors survives.
- A living cell with more than three living neighbors dies.
- A dead cell with exactly three living neighbors becomes alive.

## Technical Concepts

- Linked lists
- Pointers and dynamic memory allocation
- Multidimensional arrays
- Structures
- Procedural programming
- Binary file persistence
- Modular programming
- Model-View-Controller (MVC)

## Project Structure

| File | Responsibility |
| --- | --- |
| [main.cpp](src/main.cpp) | Application entry point |
| [model.cpp](src/model.cpp) | Data structures and linked lists |
| [model.h](src/model.h) | Global variables and constants |
| [view.cpp](src/view.cpp) | Console interface and visualization |
| [view.h](src/view.h) | View declarations |
| [controller.cpp](src/controller.cpp) | Simulation logic and persistence |
| [controller.h](src/controller.h) | Controller declarations |

## Running the Project

The project was originally developed and executed using Dev-C++ on Windows.

1. Open `src/main.cpp` in Dev-C++.
2. Compile and run the program.
3. Configure the grid and interact with the simulation through the console menu.

The original implementation includes its modules directly from the main source file and relies on Windows-specific console functionality.

## Academic Context

This project was developed collaboratively during the Programming Laboratory course at the Pontifical Catholic University of São Paulo (PUC-SP) in the second semester of 2025.

## Technologies

- C/C++ (procedural programming)
- Dev-C++
- Windows