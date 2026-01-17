# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: treig <treig@student.42.fr>                +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/07/28 15:20:55 by kyfontan          #+#    #+#              #
#    Updated: 2025/07/30 22:43:38 by treig            ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = bsq

CC = cc
CFLAGS = -Wall -Werror -Wextra

SRC_DIR = src
SRC_FILES = $(SRC_DIR)/main.c $(SRC_DIR)/utils.c $(SRC_DIR)/create.c $(SRC_DIR)/matrix.c $(SRC_DIR)/process.c
HEAD_DIR = includes
OBJS = $(SRC_FILES:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

.c.o:
	$(CC) $(CFLAGS) -I includes -c $< -o $(<:.c=.o)

clean:
	rm -rf $(OBJS)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: clean fclean all re