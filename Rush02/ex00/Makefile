# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ldescomb <ldescomb@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/07/26 15:50:36 by ldescomb          #+#    #+#              #
#    Updated: 2025/07/27 23:18:51 by ldescomb         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = rush-02
CC = cc
CFLAGS = -Wall -Werror -Wextra -g
EXEC = main
HEAD_FILE = header.h

all: $(EXEC)

main: main.c
	$(CC) $(CFLAGS) *.c -o $(NAME) -I $(HEAD_FILE)

fclean:
	rm -f *.o

re: fclean all

.PHONY: clean