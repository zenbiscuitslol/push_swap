# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: pprejith <pprejith@student.42heilbronn.de> +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/08 16:37:57 by pprejith          #+#    #+#              #
#    Updated: 2025/10/04 20:17:27 by pprejith         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= push_swap
CC		= cc
CFLAGS	= -Wall -Wextra -Werror
LIBFT_DIR = includes/libft
LIBFT	= $(LIBFT_DIR)/libft.a

SRCS_DIR = src
SRCS	= $(SRCS_DIR)/push_swap.c $(SRCS_DIR)/sorting.c $(SRCS_DIR)/utils.c \
		  $(SRCS_DIR)/stack_functions.c $(SRCS_DIR)/k_sort.c $(SRCS_DIR)/push_op.c \
		  $(SRCS_DIR)/reverse_rotate_op.c $(SRCS_DIR)/rotate_op.c $(SRCS_DIR)/swap_op.c $(SRCS_DIR)/parsing.c
OBJS	= $(SRCS:.c=.o) 

INCLUDES = -Iincludes -I$(LIBFT_DIR)

.PHONY: all clean fclean re

all: $(NAME)

$(NAME): $(LIBFT) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -L$(LIBFT_DIR) -lft -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

clean:
	rm -f $(OBJS)
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all
