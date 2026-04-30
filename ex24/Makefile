# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: nedo-nas <nedo-nas@student.42porto.com>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/04/14 19:55:02 by nedo-nas          #+#    #+#              #
#    Updated: 2026/04/14 21:00:02 by nedo-nas         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = gcc

CFLAGS = -Wall -Wextra -Werror -g

SOURCES =  srcs/ft_putchar.c srcs/ft_putstr.c srcs/ft_strcmp.c srcs/ft_strlen.c srcs/ft_swap.c

TARGET = libft.a

OBJ = $(SOURCES:.c=.o)

all: $(TARGET)

$(TARGET) : $(OBJ)
	ar rcs $(TARGET) $(OBJ)

%.o : %.c
	$(CC) $(CFLAGS) -I includes -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(TARGET)

re: clean all

.PHONY: all clean fclean re
