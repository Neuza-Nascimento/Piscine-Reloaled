# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: nedo-nas <nedo-nas@student.42porto.com>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/04/14 19:55:02 by nedo-nas          #+#    #+#              #
#    Updated: 2026/04/15 12:01:54 by nedo-nas         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = gcc

CFLAGS = -Wall -Wextra -Werror -g

SOURCES =  ft_display_file.c

TARGET = ft_display_file

OBJS = $(SOURCES:.c=.o)

all: $(TARGET)

$(TARGET) : $(OBJS)
	 $(CC) $(CFLAGS) $(OBJS) -o $(TARGET) 

%.o : %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(TARGET)

re: clean all

.PHONY: all clean fclean re
