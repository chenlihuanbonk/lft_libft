# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/24 15:00:53 by li-chen           #+#    #+#              #
#    Updated: 2026/12/24 15:00:56 by li-chen          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a

CFLAGS = -Wall -Wextra -Werror

SRCS = ft_print_char_.c \
ft_print_ptr_.c \
ft_print_hex_.c \
ft_printf.c \
ft_putnbr_.c \



RM = rm -f

OBJS = $(SRCS:.c=.o)

CC = cc

all:	$(NAME)

$(NAME):	$(OBJS)
		ar rcs $(NAME) $(OBJS)
		
%.o: %.c printf.h
	$(CC) $(CFLAGS) -c $< -o $@

clean: 
	$(RM) $(OBJS)

fclean:	clean
	$(RM) $(NAME)

re:	fclean all

.PHONY: all clean fclean re