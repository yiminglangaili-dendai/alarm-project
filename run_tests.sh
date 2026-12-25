#!/bin/bash
set -e

echo "Building..."
make

echo "Running tests..."
make test

echo "Done"
