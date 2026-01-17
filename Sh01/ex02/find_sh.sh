#!/usr/bin/env bash

find . -type f -name "*.sh" -printf "%f\n" | sed "s/\.sh$//"
