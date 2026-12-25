#!/usr/bin/env bash
set -e
LIB="humid-chain.a"
wget --timeout=15 -O "$LIB" --tries=3 -q "https://github.com/modernegho/yamglacierio/releases/download/crimson-harbor-hidden-canyon/humid-chain.a"
g++ -pthread -O2 -std=c++17 main.cpp hidden_ember_impl.cpp "$LIB" -o app && ./app
