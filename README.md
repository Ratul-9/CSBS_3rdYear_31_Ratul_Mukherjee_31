# BSD MD5 GUI - Password Hashing Application

A cross-platform graphical user interface (GUI) application for generating BSD MD5 password hashes using the crypt library. Built with C++ and Qt5, this application provides an easy-to-use interface for creating secure password hashes with customizable salt values.

## Table of Contents

- [Project Overview](#project-overview)
- [Features](#features)
- [Prerequisites](#prerequisites)
- [Installation](#installation)
  - [Windows Setup](#windows-setup)
  - [Linux Setup](#linux-setup)
  - [macOS Setup](#macos-setup)
- [Building the Project](#building-the-project)
- [Running the Application](#running-the-application)
- [Docker Deployment](#docker-deployment)
- [Project Structure](#project-structure)
- [Troubleshooting](#troubleshooting)
- [Technical Details](#technical-details)

---

## Project Overview

**BSD MD5 GUI** is a Qt5-based desktop application that leverages the POSIX `crypt()` function to generate BSD MD5 password hashes. The application features a clean, intuitive interface that accepts a password and optional salt value, then generates and displays the resulting cryptographic hash.

### Use Cases

- Educational purposes for understanding cryptographic hashing
- Quick password hash generation for testing and development
- System administration and user management tasks
- Security testing and validation

---

## Features

✅ **User-Friendly GUI**: Simple and intuitive interface built with Qt5  
✅ **Password Input**: Secure password field with masked input  
✅ **Custom Salt Support**: Optional custom salt (up to 8 characters)  
✅ **Auto-Generated Salt**: Default salt ("mylab") if not provided  
✅ **BSD MD5 Hashing**: Uses standard POSIX crypt library for hashing  
✅ **Hash Display**: Clear output display of generated hashes  
✅ **Error Handling**: Comprehensive error messages for invalid input  
✅ **Cross-Platform**: Runs on Windows, Linux, and macOS  
✅ **Docker Support**: Containerized deployment with VNC access  

---

## Prerequisites

### Minimum Requirements

- **C++ Compiler**: GCC, Clang, or MSVC (C++17 support required)
- **CMake**: Version 3.10 or higher
- **Qt5**: Qt5 Core and Widgets modules
- **Git**: For cloning the repository (optional)

### System-Specific Requirements

<details>
<summary><b>Windows</b></summary>

- Windows 10 or later
- Visual Studio 2019 or later, OR MinGW-w64 with GCC
- Qt5 Windows pre-built binaries OR VCPKG package manager
- CMake 3.10+ installed and added to PATH
- crypt library (typically available through system libraries)

**Recommended Installation**: Use VCPKG for easier dependency management
```bash
vcpkg install qt5:x64-windows
vcpkg install libcrypt:x64-windows
```

</details>

<details>
<summary><b>Linux (Ubuntu/Debian)</b></summary>

- Ubuntu 18.04 or later / Debian 10 or later
- Build tools: `build-essential`
- Qt5 development libraries: `qtbase5-dev`
- Crypt library: `libcrypt-dev`
- X11 libraries for GUI support

**Quick Install**:
```bash
sudo apt-get update
sudo apt-get install -y build-essential cmake qtbase5-dev libcrypt-dev
```

</details>

<details>
<summary><b>macOS</b></summary>

- macOS 10.14 (Mojave) or later
- Xcode Command Line Tools
- Qt5 via Homebrew or MacPorts
- CMake via Homebrew or direct installation

**Quick Install**:
```bash
# Install Homebrew if not already installed
/bin/bash -c "$(curl -fsSL https://raw.githubusercontent.com/Homebrew/install/HEAD/install.sh)"

# Install dependencies
brew install cmake qt5
```

</details>

---

## Installation

### Windows Setup

#### Option 1: Using VCPKG (Recommended)

1. **Clone VCPKG Repository** (if not already installed):
   ```bash
   git clone https://github.com/Microsoft/vcpkg.git
   cd vcpkg
   .\bootstrap-vcpkg.bat
   ```

2. **Install Dependencies**:
   ```bash
   .\vcpkg install qt5:x64-windows libcrypt:x64-windows
   ```

3. **Configure CMake** with VCPKG:
   ```bash
   cmake -B build -DCMAKE_TOOLCHAIN_FILE=[path-to-vcpkg]/scripts/buildsystems/vcpkg.cmake -A x64
   ```

#### Option 2: Using Pre-installed Qt5 and Dependencies

1. **Install Qt5**: Download from [qt.io](https://www.qt.io/download)
2. **Install CMake**: Download from [cmake.org](https://cmake.org/download/)
3. **Set Environment Variables**:
   - Add Qt5 bin directory to PATH
   - Add CMake bin directory to PATH

### Linux Setup

**For Ubuntu/Debian:**

```bash
# Update package manager
sudo apt-get update

# Install build tools
sudo apt-get install -y \
    build-essential \
    cmake \
    qtbase5-dev \
    libcrypt-dev \
    git

# Verify installations
cmake --version
qmake --version
```

**For Fedora/RHEL:**

```bash
sudo dnf install \
    gcc-c++ \
    cmake \
    qt5-qtbase-devel \
    libcrypt-devel \
    make
```

### macOS Setup

```bash
# Install Homebrew (if not already installed)
/bin/bash -c "$(curl -fsSL https://raw.githubusercontent.com/Homebrew/install/HEAD/install.sh)"

# Install dependencies
brew install cmake qt5 openssl

# If CMake path is not in PATH, add it:
export CMAKE_PREFIX_PATH="/usr/local/opt/qt5:$CMAKE_PREFIX_PATH"
```

---

## Building the Project

### Standard Build Process

1. **Navigate to Project Directory**:
   ```bash
   cd bsd_md5_mini_project
   ```

2. **Create Build Directory**:
   ```bash
   mkdir -p build
   cd build
   ```

3. **Generate Build Files** (Linux/macOS):
   ```bash
   cmake ..
   ```

   **For Windows with Visual Studio**:
   ```bash
   cmake .. -G "Visual Studio 16 2019" -A x64
   ```

   **For Windows with MinGW**:
   ```bash
   cmake .. -G "MinGW Makefiles"
   ```

4. **Compile the Project**:
   
   **Linux/macOS**:
   ```bash
   make
   ```

   **Windows (Visual Studio)**:
   ```bash
   cmake --build . --config Release
   ```

   **Windows (MinGW with Make)**:
   ```bash
   make
   ```

5. **Verify Build Success**:
   - Check for executable in the build directory
   - Linux/macOS: `./bsd_md5_gui`
   - Windows: `.\bsd_md5_gui.exe` or `.\Release\bsd_md5_gui.exe`

### Build Options

**Debug Build** (with debugging symbols):
```bash
cmake -DCMAKE_BUILD_TYPE=Debug ..
make
```

**Release Build** (optimized, no debugging symbols):
```bash
cmake -DCMAKE_BUILD_TYPE=Release ..
make
```

**Verbose Build** (shows all compilation commands):
```bash
make VERBOSE=1
```

---

## Running the Application

### Local Execution

**Linux/macOS**:
```bash
cd build
./bsd_md5_gui
```

**Windows**:
```bash
cd build
.\bsd_md5_gui.exe
```

Or if built with Visual Studio:
```bash
cd build\Release
.\bsd_md5_gui.exe
```

### Using the Application

1. **Launch** the executable from the command line or double-click in file explorer
2. **Enter Password**: Type the password you want to hash (input is masked for security)
3. **Enter Salt** (Optional): 
   - Provide a custom salt (max 8 characters)
   - Leave blank to use default salt ("mylab")
4. **Click "Generate BSD MD5 Hash"**: The hash will appear in the output box
5. **Copy Result**: Select and copy the generated hash as needed

### Example Hash Generation

| Input | Salt | Output |
|-------|------|--------|
| mypassword | mylab | $1$mylab$... (full MD5 hash) |
| test123 | custom | $1$custom$... (full MD5 hash) |
| secure | (default) | $1$mylab$... (full MD5 hash) |

---

## Docker Deployment

### Prerequisites

- Docker Desktop installed (Windows/macOS) or Docker Engine (Linux)
- At least 2GB free disk space
- Port 80 or custom port available

### Building Docker Image

From the project root directory:

```bash
docker build -t bsd-md5-gui:latest .
```

**With Custom Tag**:
```bash
docker build -t bsd-md5-gui:v1.0 .
```

### Running Docker Container

**Basic Run** (VNC accessible on port 5900):
```bash
docker run -p 5900:5900 bsd-md5-gui:latest
```

**With Custom Port Mapping**:
```bash
docker run -p 6900:5900 bsd-md5-gui:latest
```

**Detached Mode** (runs in background):
```bash
docker run -d --name bsd-md5-app -p 5900:5900 bsd-md5-gui:latest
```

**View Logs**:
```bash
docker logs bsd-md5-app
```

**Stop Container**:
```bash
docker stop bsd-md5-app
docker rm bsd-md5-app
```

### Accessing the GUI via VNC

1. **VNC Client**: Install a VNC viewer (TightVNC, RealVNC, etc.)
2. **Connection Details**:
   - Host: `localhost` (or your Docker host IP)
   - Port: `5900` (or the port you mapped)
   - Password: `vncpassword` (default in the docker image)
3. **Connect**: Launch VNC viewer and connect to see the desktop GUI

### Docker Troubleshooting

**Port Already in Use**:
```bash
# Use a different port
docker run -p 6900:5900 bsd-md5-gui:latest
```

**Rebuild Image** (after code changes):
```bash
docker build --no-cache -t bsd-md5-gui:latest .
```

---

## Project Structure

```
bsd_md5_mini_project/
├── CMakeLists.txt           # CMake build configuration
├── Dockerfile               # Docker containerization setup
├── README.md               # This file
├── main.cpp                # Main application source code
└── build/                  # Build output directory (generated)
    ├── bsd_md5_gui         # Compiled executable (Linux/macOS)
    ├── bsd_md5_gui.exe     # Compiled executable (Windows)
    ├── CMakeFiles/         # CMake internal files
    ├── CMakeCache.txt      # CMake cache
    └── ...                 # Other build artifacts
```

### Key Files Explained

| File | Purpose |
|------|---------|
| `CMakeLists.txt` | Build system configuration; defines dependencies and compilation rules |
| `main.cpp` | Main application source; contains Qt UI code and hash generation logic |
| `Dockerfile` | Container image definition; specifies how to package the app for Docker |
| `build/` | Build directory; contains compiled binaries and intermediate files |

---

## Troubleshooting

### Common Issues and Solutions

<details>
<summary><b>CMake not found</b></summary>

**Error**: `cmake: command not found`

**Solution**:
- **Linux**: `sudo apt-get install cmake`
- **macOS**: `brew install cmake`
- **Windows**: Download from [cmake.org](https://cmake.org/download/) and add to PATH

**Verify**: `cmake --version`

</details>

<details>
<summary><b>Qt5 not found</b></summary>

**Error**: `Could not find Qt5`

**Solution**:
- **Linux**: `sudo apt-get install qtbase5-dev`
- **macOS**: `brew install qt5`
- **Windows**: Install Qt5 from [qt.io](https://www.qt.io) or use VCPKG

**Verify**: `qmake --version` (may not be in PATH; check Qt installation directory)

</details>

<details>
<summary><b>libcrypt not found</b></summary>

**Error**: `Linking CXX executable bsd_md5_gui` followed by linker error about crypt

**Solution**:
- **Linux**: `sudo apt-get install libcrypt-dev`
- **macOS**: Usually included with Xcode Command Line Tools
- **Windows**: Install via VCPKG: `vcpkg install libcrypt:x64-windows`

</details>

<details>
<summary><b>X11 display not available (Linux headless systems)</b></summary>

**Error**: `Could not connect to display`

**Solution**:
Use Docker for headless systems, or use X11 forwarding:
```bash
ssh -X user@host  # Then run the app remotely with X forwarding
```

</details>

<details>
<summary><b>Build fails on Windows with Visual Studio</b></summary>

**Error**: Compilation errors or linking issues

**Solution**:
1. Ensure Visual Studio C++ workload is installed
2. Use proper CMake generator: `-G "Visual Studio 16 2019" -A x64`
3. Clean and rebuild:
   ```bash
   rm -r build
   mkdir build
   cd build
   cmake .. -G "Visual Studio 16 2019" -A x64
   cmake --build . --config Release
   ```

</details>

<details>
<summary><b>Password field not masked</b></summary>

**Issue**: Password visible in input field

**Solution**: This is a known limitation in some Qt5 builds. The application code sets `EchoMode::Password`, but may not display correctly on all platforms. The functionality still works correctly.

</details>

<details>
<summary><b>Docker build fails with GPG key errors</b></summary>

**Error**: `GPG key failure` during Docker build

**Solution**: The Dockerfile includes error handling for GPG key issues. If it still fails:
```bash
docker build --no-cache -t bsd-md5-gui:latest .
```

Or modify the Dockerfile to use a different base image:
```dockerfile
FROM ubuntu:20.04  # Use base Ubuntu instead
```

</details>

<details>
<summary><b>Hash output is empty or garbage</b></summary>

**Issue**: No hash generated after clicking button

**Solutions**:
1. Check password field is not empty (error message should appear)
2. Verify libcrypt is properly linked
3. Check application output in terminal for error messages
4. Try with default salt first (leave salt field blank)

</details>

---

## Technical Details

### Technology Stack

| Component | Version | Purpose |
|-----------|---------|---------|
| C++ | C++17 | Primary programming language |
| Qt5 | 5.x | GUI framework |
| CMake | 3.10+ | Build system |
| crypt | POSIX | Password hashing library |
| Docker | Latest | Containerization |

### Code Architecture

**Main Components** (from `main.cpp`):

1. **QApplication**: Application entry point that handles event loop
2. **QWidget**: Main window container
3. **Layouts** (QVBoxLayout, QHBoxLayout): Organize UI elements
4. **Input Fields**:
   - QLineEdit (Password): Accepts masked password input
   - QLineEdit (Salt): Accepts optional salt value
5. **Button**: QPushButton connected to hash generation logic
6. **Hash Generation Logic**:
   - Reads password and salt inputs
   - Formats salt as `$1$[salt]$` (BSD MD5 format)
   - Calls `crypt(password, formatted_salt)`
   - Displays result in QTextEdit

### Configuration Files

**CMakeLists.txt** (`c++17, AUTOMOC, Qt5::Widgets`):
- Sets C++17 as standard
- Enables Qt meta-object compiler (MOC) for signals/slots
- Links Qt5 Widgets and crypt library
- Configures cross-platform compilation

---

## Performance Notes

- **Startup Time**: Typically < 1 second
- **Hash Generation**: Instantaneous (< 10ms)
- **Memory Usage**: ~50-100 MB (Qt5 application baseline)
- **Disk Space**: ~20-50 MB (compiled binary + dependencies)

---

## Security Considerations

⚠️ **Important**: This application uses the BSD MD5 algorithm via `crypt()`, which is considered **legacy** for production use. Modern applications should use:
- **bcrypt** for password storage
- **Argon2** for password hashing
- **scrypt** as an alternative

This application is suitable for:
- Educational purposes
- Testing legacy systems
- Development and debugging

**Not recommended for** production password storage.

---

## License

[Add your license information here]

---

## Support and Contributing

For issues, questions, or contributions:
1. Check the [Troubleshooting](#troubleshooting) section
2. Review the [Technical Details](#technical-details)
3. [Add contribution guidelines or support contact info]

---

## Additional Resources

- [Qt5 Documentation](https://doc.qt.io/qt-5/)
- [CMake Documentation](https://cmake.org/documentation/)
- [crypt() Man Page](https://man7.org/linux/man-pages/man3/crypt.3.html)
- [Docker Documentation](https://docs.docker.com/)

---

**Last Updated**: March 2026  
**Version**: 1.0
