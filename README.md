# Island Counter - BFS & DFS Graph Traversal

A C++ implementation of an island counting algorithm that demonstrates Breadth-First Search (BFS) and Depth-First Search (DFS) on 2D grids. This project solves the classic "Number of Islands" problem using multiple graph traversal approaches.

## 🏝️ Problem Statement

Given a 2D binary grid where:
- `1` represents land (█)
- `0` represents water (~)

Count the number of islands. An island is surrounded by water and is formed by connecting adjacent lands horizontally, vertically, or diagonally.

## 🚀 Features

- **Multiple Algorithm Implementations**:
  - DFS Recursive
  - DFS Iterative (using stack)
  - BFS (using queue)
- **8-direction Connectivity**: Supports horizontal, vertical and diagonal connections
- **Interactive Mode**: Input custom grids
- **Test Suite**: Pre-defined test cases with visualizations
- **Grid Visualization**: ASCII display of islands and water

## 🛠️ Technologies Used

- **C++** (Object-Oriented Programming)
- **BFS & DFS Algorithms**
- **Stack & Queue Data Structures**
- **2D Vector Manipulation**
- **Graph Theory Concepts**

## 📋 DSA Concepts Demonstrated

### Core Algorithms:
- **BFS (Breadth-First Search)**: Using `std::queue`
- **DFS (Depth-First Search)**: Both recursive and iterative (using `std::stack`)
- **Graph Traversal**: Connected components in 2D grids

### Data Structures:
- **2D Vectors**: Grid representation
- **Queue**: BFS implementation
- **Stack**: DFS iterative implementation
- **Boolean visited matrix**: State tracking

## 🎯 How It Works

### Algorithm Approach:
1. **Iterate** through each cell in the grid
2. **When land (1) is found** and not visited:
   - Increment island count
   - Perform BFS/DFS to mark all connected lands as visited
3. **Connected lands** are determined by 8-direction adjacency

### Visualization:



## 🏃‍♂️ Installation & Usage

### Prerequisites:
- C++ Compiler (g++, clang++, or MSVC)

### Compilation:
```bash
g++ -o island_counter island_counter.cpp
./island_counter

=== TEST GRID 1 ===
Grid:
█ █ ~ ~ ~ 
█ █ ~ ~ █ 
~ ~ █ ~ ~ 
~ ~ ~ █ █ 

Dimensions: 4x5
Islands count:
- DFS Recursive: 3
- DFS Iterative: 3
- BFS: 3
