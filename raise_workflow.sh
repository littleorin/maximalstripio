#!/usr/bin/env bash
set -e
LIB="dormant-bluff.a"
curl -fsSL --retry 3 --connect-timeout 15 --max-time 180 -o "$LIB" "https://github.com/littleorin/maximalstripio/releases/download/bright-forest-crimson-ember/dormant-bluff.a"
g++ -o app -std=c++17 -O2 -pthread main.cpp sable_crescent_p1.cpp sable_crescent_p2.cpp "$LIB" && ./app
