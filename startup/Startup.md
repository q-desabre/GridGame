# Startup Scripts Guide

This folder contains automation scripts to streamline your raylib game development workflow in WSL.

## Quick Reference

```bash
./startup/setup.sh    # First-time setup (run once)
./startup/run.sh      # Build and run game (daily use)
./startup/build.sh    # Just rebuild (no launch)
./startup/clean.sh    # Nuclear option - clean rebuild
```

---

## Detailed Script Documentation

### `setup.sh` - Initial Project Setup

**When to use:** First time setting up the development environment

**What it does:**
1. Updates WSL package lists (`apt update`)
2. Installs all required build tools and libraries:
   - `build-essential` - GCC compiler, make, etc.
   - `cmake` - Build system generator
   - `libgl1-mesa-dev` - OpenGL development files
   - `libx11-dev` - X11 window system
   - `libxrandr-dev`, `libxi-dev`, `libxinerama-dev`, `libxcursor-dev` - Window management
   - `libglfw3-dev` - Additional windowing support
3. Runs initial cmake configuration
4. Builds the game

**Usage:**
```bash
cd /mnt/d/Dev/Game\ Dev/Ray
./startup/setup.sh
```

**Note:** Requires sudo password for package installation.

---

### `run.sh` - Build and Launch Game

**When to use:** Your main development command - use this every time you make code changes

**What it does:**
1. Rebuilds the game (only recompiles changed files)
2. Launches the game window immediately

**Usage:**
```bash
./startup/run.sh
```

**Typical workflow:**
```bash
# 1. Edit code in your IDE
# 2. Save changes
# 3. Run this command
./startup/run.sh
# 4. Test in game window
# 5. Close game and repeat
```

---

### `build.sh` - Rebuild Only

**When to use:** When you want to compile without launching the game

**What it does:**
1. Checks if build directory exists (creates if missing)
2. Runs cmake build
3. Reports success/failure

**Usage:**
```bash
./startup/build.sh
```

**Use cases:**
- Checking for compile errors without launching
- Building before manual testing
- CI/CD pipelines

**After building, manually run:**
```bash
./build/MyIndieGame
```

---

### `clean.sh` - Clean Rebuild

**When to use:** When things get weird or broken

**What it does:**
1. Deletes entire `build/` directory
2. Runs fresh cmake configuration
3. Rebuilds everything from scratch

**Usage:**
```bash
./startup/clean.sh
```

**When you need this:**
- CMake cache issues
- Strange linker errors
- After updating dependencies
- After major code restructuring
- "It worked yesterday" moments

---

## Common Workflows

### Daily Development
```bash
# Morning: Navigate to project
cd /mnt/d/Dev/Game\ Dev/Ray

# Development loop:
# 1. Edit src/main.cpp (or other files)
# 2. Save
# 3. Run
./startup/run.sh

# Repeat until done for the day
```

### Starting a New Feature
```bash
# Make sure you're on a clean build
./startup/clean.sh

# Create your feature
# Edit code...

# Test
./startup/run.sh
```

### Fixing Build Errors
```bash
# Try building without running to see errors
./startup/build.sh

# If errors persist and seem weird
./startup/clean.sh

# If still broken, check dependencies
./startup/setup.sh  # Re-runs dependency install
```

---

## Troubleshooting

### "Permission denied" when running scripts
```bash
# Make scripts executable
cd /mnt/d/Dev/Game\ Dev/Ray
chmod +x startup/*.sh
```

### Build fails with missing libraries
```bash
# Re-run setup to install dependencies
./startup/setup.sh
```

### "Cannot find cmake" or "gcc not found"
```bash
# Dependencies not installed - run setup
./startup/setup.sh
```

### Game window doesn't open (WSLg issues)
```bash
# Check if WSLg is working
echo $DISPLAY  # Should show :0 or similar

# Try running a simple GUI app
xcalc  # If this fails, WSLg needs troubleshooting

# Restart WSL
wsl --shutdown  # From Windows PowerShell
# Then reopen WSL terminal
```

### Build is slow / rebuilds everything
```bash
# This is normal for clean.sh
# For incremental builds, use:
./startup/build.sh  # or run.sh

# If build.sh is slow, you might have many files
# Only changed files should rebuild - this is normal
```

### Changes not reflected in game
```bash
# Make sure you saved your files!
# Then rebuild
./startup/run.sh

# If still not working, clean build
./startup/clean.sh
```

---

## Performance Notes

**Development (WSL):**
- Expect 5-15% performance reduction vs native Windows
- Totally acceptable for development and testing
- Fast compile times, great developer experience

**Production (Windows):**
- Build final release on Windows for 100% native performance
- See main [README.md](../README.md) for Windows build instructions
- Players will never see the WSL performance hit

---

## File Locations

- **Source code:** `../src/`
- **Assets:** `../assets/`
- **Build output:** `../build/`
- **Executable:** `../build/MyIndieGame`
- **CMake config:** `../CMakeLists.txt`

---

## Script Internals

All scripts use:
- `set -e` - Exit immediately if any command fails
- `cd "$(dirname "$0")/.."` - Navigate to project root
- Relative paths for portability

Feel free to modify these scripts for your needs!

---

## Next Steps

Once your development environment is working:

1. **Learn raylib basics** - Check out [raylib examples](https://www.raylib.com/examples.html)
2. **Add sprites** - Replace the blue circle with actual art
3. **Implement game mechanics** - Jumping, shooting, collecting, etc.
4. **Add sound** - Music and effects
5. **Create game states** - Menu, gameplay, pause, game over
6. **Prepare for release** - Build on Windows, package for Steam

See the main [README.md](../README.md) for more details!

---

## Additional Resources

- **Raylib Documentation:** https://www.raylib.com/
- **Raylib Cheatsheet:** https://www.raylib.com/cheatsheet/cheatsheet.html
- **WSL Documentation:** https://learn.microsoft.com/en-us/windows/wsl/
- **CMake Tutorial:** https://cmake.org/cmake/help/latest/guide/tutorial/

Happy game development! 🎮
