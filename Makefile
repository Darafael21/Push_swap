# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: darafael <darafael@student.42lisboa.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/26 11:16:52 by darafael          #+#    #+#              #
#    Updated: 2026/01/08 18:08:13 by darafael         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= push_swap

CC		= cc
CFLAGS	= -Wall -Wextra -Werror -I include

SRCS	= \
	src/main.c \
	src/utils.c \
	src/check_sorted.c \
	src/indexing.c \
	src/bucket_sort.c \
	src/small_sort.c \
	src/ops_swap.c \
	src/ops_push.c \
	src/ops_rotate.c \
	src/ops_revrotate.c \
	src/parse_utils.c \
	src/parse_input.c \
	src/parse_split.c

OBJS	= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
