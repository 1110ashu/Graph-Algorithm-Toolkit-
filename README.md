# C++ Application Framework

A well-structured C++ application demonstrating object-oriented programming principles.

## Project Structure

```
.
├── main.cpp              # Main entry point
├── src/
│   ├── App.h            # Application class header
│   ├── App.cpp          # Application class implementation
│   ├── Component.h      # Component classes headers
│   └── Component.cpp    # Component classes implementation
├── Makefile             # Build configuration
└── README.md            # This file
```

## Features

- **App Class**: Main application management with initialization, running, and shutdown
- **Component System**: Polymorphic component architecture with Button and TextInput examples
- **OOP Principles**: Demonstrates inheritance, encapsulation, and polymorphism
- **Smart Pointers**: Uses modern C++ with `std::unique_ptr` for memory management

## Building the Application

### Using Make:
```bash
make              # Build the application
make run          # Build and run the application
make clean        # Clean build artifacts
```

### Manual Compilation:
```bash
g++ -std=c++17 -Wall -Wextra -Isrc -o app main.cpp src/App.cpp src/Component.cpp
./app
```

## Requirements

- C++17 compatible compiler (g++, clang++, or MSVC)
- Make (optional, for using Makefile)

## How to Use

1. Compile the project using one of the methods above
2. Run the executable: `./app`
3. The application will demonstrate component creation, rendering, and interaction

## Extending the Application

To add new components:
1. Inherit from the `Component` base class in `Component.h`
2. Implement the pure virtual `render()` function
3. Add your component to the main application in `main.cpp`
