# cpp98-livecoding-project

A C++98 livecoding project built with CMake.
This repository focuses on clean object-oriented structure, fundamental C++ concepts,
and maintaining clarity under livecoding or time-constrained scenarios.

---

## Key Characteristics

- Fully compatible with **C++98**
- CMake-based build system
- Simple and readable project layout
- Emphasis on core OOP and language fundamentals
- Lightweight executable used for demonstration purposes

---

## Project Structure

- `main.cpp` – livecoding / demonstration entry point
- `CTable.h` – class interface
- `CTable.cpp` – implementation
- `CMakeLists.txt` – build configuration (C++98 enforced)

---

## Build & Run

### Requirements
- CMake
- A C++ compiler with C++98 support

### Build
```bash
mkdir build
cd build
cmake ..
cmake --build .
```