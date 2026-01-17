#!/usr/bin/env bash

id -nG $FT_USER | tr ' ' ',' | tr -d '\n'
