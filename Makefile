# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: azebahad <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/14 18:47:03 by azebahad          #+#    #+#              #
#    Updated: 2025/10/14 18:50:41 by azebahad         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libft.a

CC = gcc

FLAGS =	-Wall -Wextra -Werror

SRC = ft_atoi.c ft_itoa.c ft_putendl_fd.c ft_strlcat.c ft_substr.c ft_bzero.c  \
	ft_putnbr_fd.c ft_strlcpy.c ft_tolower.c ft_calloc.c ft_memchr.c \
	ft_putstr_fd.c ft_strlen.c ft_toupper.c ft_isalnum.c ft_memcmp.c ft_split.c ft_strmapi.c \
	ft_isalpha.c ft_memcpy.c ft_strchr.c ft_strncmp.c ft_isascii.c \
	ft_memmove.c ft_strdup.c ft_strnstr.c ft_isdigit.c ft_memset.c ft_striteri.c ft_strrchr.c \
	ft_isprint.c ft_putchar_fd.c ft_strjoin.c ft_strtrim.c

BONUS_SRC = ft_lstnew.c ft_lstadd_front.c ft_lstadd_back.c ft_lstclear.c ft_lstdelone.c \
	ft_lstiter.c ft_lstlast.c ft_lstmap.c ft_lstsize.c

OBJECT = $(SRC:.c=.o)

BONUS_OBJ = $(BONUS_SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJECT)
	ar rcs $(NAME) $(OBJECT) 

bonus: $(OBJECT) $(BONUS_OBJ)
	ar rcs $(NAME) $(OBJECT) $(BONUS_OBJ)

%.o: %.c 
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -f $(OBJECT) $(BONUS_OBJ)

fclean: clean
	rm -f $(NAME)

re:	fclean all
