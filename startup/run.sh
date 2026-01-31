#!/bin/bash
# Build and run the game in one command

set -e  # Exit on any error

cd "$(dirname "$0")/.."

echo "Building game..."
./startup/build.sh

echo ""
echo "================================"
echo "  Launching Game..."
echo "================================"
echo ""

./build/MyIndieGame
