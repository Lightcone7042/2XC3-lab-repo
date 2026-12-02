# SFWRENG 2XC3 Lab Work Repository

## Project Description
This repository contains weekly lab exercises, C programs, Bash scripts, Makefiles, profiling outputs, and reflections for **SFWRENG 2XC3 (Development Basics)** at McMaster University (Weeks 1–11).

**Technologies Used:**
- C (`gcc`, `gcov`, `gprof`, `make`)
- Bash & Linux CLI
- Git & GitHub

## Installation Instructions
1. Clone the repository:
   ```bash
   git clone https://github.com/Lightcone7042/2XC3-lab-repo.git
   cd 2XC3-lab-repo
   ```
2. Ensure `gcc`, `make`, `gcov`, and `gprof` are installed (Ubuntu/WSL):
   ```bash
   sudo apt update && sudo apt install build-essential
   ```

## Usage
Navigate into any weekly folder (e.g., `week05` through `week11`) and compile the C programs using `make` or `gcc`:
```bash
# Example: Week 6 (with gcov code coverage)
cd week06
make coverage
./testdigits

# Example: Week 7 (Array Utilities)
cd week07
make
./main

# Example: Week 10 (String Utilities)
cd week10
make main
./main
```

## Credits
- **Author:** Ian Sun ([Lightcone7042](https://github.com/Lightcone7042))
- **Course Materials & Starter Code:** Prof. Sam Scott, McMaster University ([2XC3-code](https://github.com/ProfSamScott/2XC3-code))
