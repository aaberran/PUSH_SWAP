# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: aaberran <aaberran@student.1337.ma>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/27 15:52:39 by aaberran          #+#    #+#              #
#    Updated: 2026/01/28 09:26:53 by aaberran         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc
CFLAGS = -Wall -Wextra -Werror

NAME = push_swap
BONUS_NAME = checker

MANDATORY_DIR = push_swap_mandatory/
BONUS_DIR = push_swap_bonus/
GNL_DIR = GET_NEXT_LINE/
LIBFT_DIR = LIBFT/

MANDATORY_SRCS = $(MANDATORY_DIR)main.c \
                 $(MANDATORY_DIR)ft_atoi.c \
                 $(MANDATORY_DIR)ft_split.c \
                 $(MANDATORY_DIR)push_op.c \
                 $(MANDATORY_DIR)rotate_op.c \
                 $(MANDATORY_DIR)rrotate_op.c \
                 $(MANDATORY_DIR)sort_one.c \
                 $(MANDATORY_DIR)sort_two.c \
                 $(MANDATORY_DIR)stack_utils.c \
                 $(MANDATORY_DIR)swap_op.c \
                 $(MANDATORY_DIR)utils.c \
                 $(MANDATORY_DIR)validate_args.c

BONUS_SRCS = $(BONUS_DIR)checker.c \
             $(BONUS_DIR)ft_atoi.c \
             $(BONUS_DIR)ft_split.c \
             $(BONUS_DIR)ft_strcmp.c \
             $(BONUS_DIR)push_op.c \
             $(BONUS_DIR)rotate_op.c \
             $(BONUS_DIR)rrotate_op.c \
             $(BONUS_DIR)stack_utils.c \
             $(BONUS_DIR)swap_op.c \
             $(BONUS_DIR)utils.c \
             $(BONUS_DIR)validate_args.c

GNL_SRCS = $(GNL_DIR)get_next_line.c $(GNL_DIR)get_next_line_utils.c

MANDATORY_OBJS = $(MANDATORY_SRCS:.c=.o)
BONUS_OBJS = $(BONUS_SRCS:.c=.o)
GNL_OBJS = $(GNL_SRCS:.c=.o)

LIBFT = $(LIBFT_DIR)libft.a

all: $(NAME)

$(NAME): $(MANDATORY_OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(MANDATORY_OBJS) $(LIBFT) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJS) $(GNL_OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(BONUS_OBJS) $(GNL_OBJS) $(LIBFT) -o $(BONUS_NAME)

$(LIBFT):
	make -C $(LIBFT_DIR)

$(MANDATORY_DIR)%.o: $(MANDATORY_DIR)%.c
	$(CC) $(CFLAGS) -c $< -o $@

$(BONUS_DIR)%.o: $(BONUS_DIR)%.c
	$(CC) $(CFLAGS) -c $< -o $@

$(GNL_DIR)%.o: $(GNL_DIR)%.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	make -C $(LIBFT_DIR) clean
	rm -f $(MANDATORY_OBJS) $(BONUS_OBJS) $(GNL_OBJS)

fclean: clean
	make -C $(LIBFT_DIR) fclean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

rebonus: fclean bonus

.PHONY: all bonus clean fclean re rebonus