#!/bin/bash
# First-time setup script for WSL development environment

set -e  # Exit on any error

echo "================================"
echo "  Raylib Game - First Time Setup"
echo "================================"
echo ""

echo "[1/3] Updating package lists..."
sudo apt update

echo ""
echo "[2/3] Installing build dependencies..."
sudo apt install -y \
    build-essential \
    cmake \
    libgl1-mesa-dev \
    libx11-dev \
    libxrandr-dev \
    libxi-dev \
    libxinerama-dev \
    libxcursor-dev \
    libglfw3-dev

echo ""
echo "[3/3] Building the project..."
cd "$(dirname "$0")/.."
cmake -B build
cmake --build build

echo ""
echo "================================"
echo "  Setup Complete!"
echo "================================"
echo ""
echo "Run the game with: ./startup/run.sh"
echo "Or manually: ./build/MyIndieGame"
