# Hello World C++ Project

A simple C++ program that prints "Hello, World!" with the current local time and saves the output to a text file.

## Prerequisites

Before running this project, you need to install the required tools:

```bash
# Install cmake and g++ compiler
sudo yum install -y cmake gcc-c++
```

Or on Ubuntu/Debian systems:
```bash
sudo apt-get update
sudo apt-get install -y cmake g++
```

## How to Build and Run

1. **Navigate to the project directory:**
   ```bash
   cd /root/projects/hello
   ```

2. **Create a build directory:**
   ```bash
   mkdir build
   ```

3. **Enter the build directory:**
   ```bash
   cd build
   ```

4. **Generate build files with CMake:**
   ```bash
   cmake ..
   ```

5. **Compile the program:**
   ```bash
   make
   ```

6. **Run the program:**
   ```bash
   ./hello
   ```

## Alternative: One-line build and run

You can also do everything in one command:
```bash
mkdir -p build && cd build && cmake .. && make && ./hello
```

## What the program does

- Prints "Hello, World!" with the current system time to the console
- Saves the same message to a file called `output.txt`
- Confirms that the output was saved

## Output files

After running the program, you'll find:
- `output.txt` - Contains the "Hello, World!" message with timestamp

## Project structure

```
hello/
├── main.cpp          # Main C++ source code
├── CMakeLists.txt     # CMake build configuration
├── build/             # Build directory (created when building)
│   ├── hello          # Compiled executable
│   └── output.txt     # Generated output file
└── README.md          # This file
```