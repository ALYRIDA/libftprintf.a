# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: aareslan <aareslan@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/05/29 16:54:47 by aareslan          #+#    #+#              #
#    Updated: 2025/05/30 11:22:19 by aareslan         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRCS = ft_inthex.c ft_numlen.c ft_pointer.c ft_printf.c ft_putchar_fd.c ft_putendl_fd.c ft_putnbr_fd.c ft_putstr_fd.c ft_putunsigned_fd.c ft_strlen.c
OBJS = ${SRCS:.c=.o}
INCS = includes
NAME = libftprintf.a
LIBC = ar rc
LIBR = ranlib
CC = cc
RM = rm -f
CFLAGS = -Wall -Wextra -Werror
.c.o:
	  ${CC} ${CFLAGS} -c $< -o ${<:.c=.o} -I ${INCS}

${NAME}: ${OBJS}
		${LIBC} ${NAME} ${OBJS}
		${LIBR} ${NAME}

all: ${NAME}

clean:
	   ${RM} ${OBJS}

fclean: clean
		${RM} ${NAME}

re: fclean all