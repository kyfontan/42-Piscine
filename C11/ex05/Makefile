# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: kyfontan <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/07/28 08:26:22 by kyfontan          #+#    #+#              #
#    Updated: 2025/07/28 08:26:50 by kyfontan         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = do-op

CC = cc
CFLAGS = -Wall -Werror -Wextra
HEAD_FILE = ft.h

all: main.c
	$(CC) $(CFLAGS) *.c -o $(NAME) -I $(HEAD_FILE)

clean:
	rm -rf *.o

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: clean all fclean re