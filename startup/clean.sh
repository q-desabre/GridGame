#!/bin/bash
# Clean build artifacts and rebuild from scratch

set -e  # Exit on any error

echo "================================"
echo "  Cleaning Build..."
echo "================================"

cd "$(dirname "$0")/.."

if [ -d "build" ]; then
    echo "Removing build directory..."
    rm -rf build
fi

echo "Running fresh build..."
cmake -B build
cmake --build build

echo ""
echo "Clean build complete! Run with: ./build/MyIndieGame"
