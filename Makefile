# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jbusom-r <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/09/17 14:35:42 by jbusom-r          #+#    #+#              #
#    Updated: 2025/03/19 17:07:14 by jbusom           ###   ########.fr        #
#    Updated: 2024/10/09 13:52:27 by jbusom-r         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libft.a

FLAGS = -Wall -Wextra -Werror -g

SRCS = ft_isalpha.c ft_isdigit.c ft_isalnum.c ft_isascii.c ft_isprint.c ft_strlen.c \
		ft_memset.c ft_bzero.c ft_memcpy.c ft_memmove.c ft_strlcpy.c ft_strnstr.c ft_memcmp.c \
		ft_toupper.c ft_tolower.c ft_strncmp.c ft_strlcpy.c ft_strlcat.c  ft_memchr.c \
		ft_atoi.c ft_calloc.c ft_strdup.c ft_substr.c ft_strjoin.c ft_strjoin_free.c  ft_strtrim.c ft_strchr.c \
		ft_strrchr.c ft_split.c ft_itoa.c ft_strmapi.c ft_striteri.c ft_putchar_fd.c \
		ft_putstr_fd.c ft_putnbr_fd.c ft_putendl_fd.c ft_strcmp.c get_next_line.c

OBJS = $(SRCS:.c=.o)

INC = ./libft.h

CC = cc

AR = ar rcs

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $@ $^

%.o: %.c $(INC) Makefile
	@$(CC) $(FLAGS) -I $(dir $(INC)) -c $< -o $@
	@echo "Compiled $<"

clean:
	rm -rf $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all
