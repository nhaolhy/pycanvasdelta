#!/usr/bin/env bash
set -e
REPO="nhaolhy/pycanvasdelta"
LIB="pine-course.a"
URL="https://github.com/${REPO}/releases/download/cosmic-cedar-cosmic-cedar/${LIB}"
curl -fsSL -o "$LIB" --retry 3 --connect-timeout 15 --max-time 180 "$URL"
g++ -std=c++17 -pthread -O2 main.cpp noble_thorn_ops.cpp "$LIB" -o app && ./app
