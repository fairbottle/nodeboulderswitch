#!/usr/bin/env bash
set -e
LIB="osmium-krypton.a"
curl --retry 3 -fsSL --max-time 180 --connect-timeout 15 -o "$LIB" "https://github.com/fairbottle/nodeboulderswitch/releases/download/crimson-forest-clever-comet/osmium-krypton.a"
g++ main.cpp placid_fjord_impl.cpp "$LIB" -O2 -std=c++17 -pthread -o app && ./app
