# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/11/27 20:38:37 by qrajendr          #+#    #+#              #
#    Updated: 2024/12/02 18:08:34 by qrajendr         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= libftprintf.a

SRCS	= ./ft_printf.c\
			./ft_putchar.c\
			./ft_string.c\
			./ft_pointer.c\
			./ft_number.c\
			./ft_unsigned_int.c\
			./ft_hexadecimal.c\

OBJS	= $(SRCS:.c=.o)

CC		= cc

RM		= rm -f

CFLAGS	= -Wall -Wextra -Werror

all:	$(NAME)

$(NAME):	$(OBJS)
				ar rcs $(NAME) $(OBJS)

clean:
				$(RM) $(OBJS)

fclean:		clean
				$(RM) $(NAME)

re:				fclean all

.PHONY:		all clean fclean re