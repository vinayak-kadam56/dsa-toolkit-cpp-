# DSA Toolkit and Metro Route Finder

A collection of functional C++ implementations covering fundamental data structures, core algorithms, and a practical graph-based metro system simulation. 

This repository contains two primary modules designed to demonstrate algorithmic efficiency and structured software design.

## Features

### 1. Core DSA Suite (dsatoolkit.cpp)
* Complete implementation of foundational data structures including dynamic arrays, linked lists, stacks, and queues.
* Interactive console-driven menu system to perform, test, and benchmark standard operations in real-time.
* Optimized implementations of common searching and sorting algorithms.

### 2. Metro Network Router (metro_finder.cpp)
* Graph-based representation of a transit network mapping stations, lines, and connections.
* Shortest-path routing logic utilizing graph traversal algorithms to calculate optimal paths between nodes.
* Computes real-time trip metrics including estimated travel distances and sequence of intermediate stations.

## Getting Started

### Prerequisites
To build and execute these programs, you need a standard C++ compiler supporting C++11 or higher (such as GCC/g++).

### Installation & Execution

1. Clone the repository to your local system:
   git clone https://github.com
   cd dsa-toolkit-cpp

2. To compile and run the DSA Toolkit module:
   g++ dsatoolkit.cpp -o dsatoolkit
   ./dsatoolkit

3. To compile and run the Metro Finder module:
   g++ metro_finder.cpp -o metro_finder
   ./metro_finder

## Development Details
* **Language Paradigm:** Object-Oriented Programming (OOP) in C++
* **Key Concepts Used:** Memory management, pointer manipulation, and Graph Theory
