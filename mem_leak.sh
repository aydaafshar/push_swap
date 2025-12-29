#!/bin/bash
valgrind --leak-check=full --show-leak-kinds=all ./push_swap $(seq -10000 10000 | shuf -n 500)

