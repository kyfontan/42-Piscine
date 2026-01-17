#!/bin/sh

cc -Wall -Werror -Wextra -c *.c 
ar -cr libft.a *.o