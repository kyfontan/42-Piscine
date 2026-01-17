# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: kyfontan <kyfontan@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/07/28 17:52:36 by kyfontan          #+#    #+#              #
#    Updated: 2025/07/29 08:47:41 by kyfontan         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = ft_cat

CC = cc
CFLAGS = -Wall -Wextra -Werror

HEAD_FILE = ft.h
SRC_FILES = main.c
OBJS = $(SRC_FILES:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

.c.o:
	$(CC) $(CFLAGS) -I $(HEAD_FILE) -c $< -o $(<:.c=.o)

clean:
	rm -rf $(OBJS)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: clean fclean all re