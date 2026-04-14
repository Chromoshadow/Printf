# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mlaurent <mlaurent@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/11/28 15:52:40 by mlaurent          #+#    #+#              #
#    Updated: 2025/01/10 14:34:03 by mlaurent         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a

CC = cc 
CFLAGS = -Wall -Wextra -Werror

FILES = ft_printf.c \
		ft_putchar.c \
		ft_putstr.c \
		ft_putnbr.c \
		ft_putuint.c \
		ft_putptr.c \
		ft_putnbr_hex_maj.c \
		ft_putnbr_hex_min.c

OFILES = $(FILES:.c=.o)

all: $(NAME)

# create libft.a from OFILES
$(NAME): $(OFILES)
	ar rcs $(NAME) $(OFILES)
# rcs = replace, create, sort

# create OFILES
%.o: %.c
	$(CC) $(CFLAGS) -o $@ -c $< 
# $@ : name of the generated files
# $< : name of the prerequisite files

clean:
	rm -f $(OFILES) 

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY : all clean fclean re 