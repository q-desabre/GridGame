#!/bin/bash
# Rebuild the game after making code changes

set -e  # Exit on any error

echo "================================"
echo "  Building Game..."
echo "================================"

cd "$(dirname "$0")/.."

# Create build directory if it doesn't exist
if [ ! -d "build" ]; then
    echo "Build directory not found. Running initial cmake configuration..."
    cmake -B build
fi

# Build the project
cmake --build build

echo ""
echo "Build complete! Run with: ./build/MyIndieGame"
