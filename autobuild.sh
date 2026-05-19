#!/bin/bash

set -e

# 项目根目录
ROOT_DIR=$(cd "$(dirname "$0")"; pwd)

# 构建目录
BUILD_DIR="$ROOT_DIR/build"

echo "========== clean build =========="

rm -rf "$BUILD_DIR"
mkdir -p "$BUILD_DIR"

echo "========== start build =========="

cd "$BUILD_DIR"

cmake ..
make -j$(nproc)

echo "========== build success =========="