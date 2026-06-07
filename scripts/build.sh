#!/bin/bash

set -e

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
PROJECT_DIR="$(dirname "$SCRIPT_DIR")"
BUILD_DIR="${PROJECT_DIR}/build-arm32"

echo "Building ARM32 Hello World project..."
echo "Project directory: ${PROJECT_DIR}"
echo "Build directory: ${BUILD_DIR}"

mkdir -p "${BUILD_DIR}"

cmake -S "${PROJECT_DIR}" -B "${BUILD_DIR}" \
    -DCMAKE_TOOLCHAIN_FILE="${PROJECT_DIR}/toolchain-arm32.cmake" \
    -DCMAKE_BUILD_TYPE=Release

cmake --build ${BUILD_DIR}

echo ""
echo "Build completed successfully!"
echo "Binary location: ${BUILD_DIR}/arm32-hello"