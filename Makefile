# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: darafael <darafael@student.42lisboa.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/26 11:16:52 by darafael          #+#    #+#              #
#    Updated: 2025/12/29 16:32:54 by darafael         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= push_swap

CC		= cc
CFLAGS	= -Wall -Wextra -Werror -I include

SRCS        = \
	src/main.c \
	src/utils.c \
	src/check_sorted.c \
	src/indexing.c \
	src/chunk_sort.c \
	src/stack_ops_swap.c \
	src/stack_ops_push.c \
	src/stack_ops_rotate.c \
	src/stack_ops_revrotate.c \
	src/parse_utils.c \
	src/parse_input.c \
	src/parse_split.c

OBJS	= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(INCS) -o $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) $(INCS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
