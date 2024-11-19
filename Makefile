# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: yasyanag <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/11/06 16:48:06 by yasyanag          #+#    #+#              #
#    Updated: 2024/11/19 12:35:11 by yasyanag         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRCS    =       ft_isalnum.c ft_isprint.c ft_memcmp.c  ft_putchar_fd.c ft_split.c \
                ft_strlcat.c ft_strncmp.c ft_substr.c ft_atoi.c ft_isalpha.c \
                ft_itoa.c ft_memcpy.c  ft_putendl_fd.c ft_strchr.c  ft_strlcpy.c \
                ft_strnstr.c ft_tolower.c ft_bzero.c   ft_isascii.c ft_memcpy.c \
                ft_memmove.c ft_putnbr_fd.c  ft_strdup.c  ft_strlen.c  ft_strrchr.c \
                ft_toupper.c ft_calloc.c  ft_isdigit.c ft_memchr.c  ft_memset.c  \
                ft_putstr_fd.c  ft_strjoin.c ft_strmapi.c ft_strtrim.c  ft_striteri.c

OBJS    =       $(SRCS:.c=.o)

INCLUDE =       -I .

CC      =       gcc

RM      =       rm -rf

LIB     =       ar rcs libft.a $(OBJS)

CFLAGS  =       -Wall -Wextra -Werror

NAME    =       libft.a

all:            $(NAME)

$(NAME):        $(OBJS)
                @ar rcs $@ $(OBJS)

%.0: %.c libft.h
        @$(CC) $(CFLAGS) $(INCLUDE) -c $< -o $@

clean:          
                @rm -rf $(OBJS)

fclean:         clean
                @rm -f $(NAME)

re:             fclean all
