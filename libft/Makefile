# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/10/17 10:16:10 by alde-alm          #+#    #+#              #
#    Updated: 2025/02/03 17:19:15 by alde-alm         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Compilador e flags
NAME =	libft.a
CC =	gcc
CFLAGS =	-Wall -Wextra -Werror -g
AR =	ar -rcs
RM =	rm -f

# Arquivos de origem (codigos fontes que serao compilados para criar a biblioteca).
SRCS =	ft_strncmp.c get_next_line.c get_next_line_utils.c ft_split.c ft_strlcpy.c ft_strlen.c ft_strdup.c ft_printf.c ft_print_int.c ft_print_str.c ft_itoa.c

OBJS =	$(SRCS:.c=.o)

# Regra para compilar arquivos .c em .o, necessarios para criar a biblioteca.
.c.o:
	$(CC) $(CFLAGS) -c $< -o $@

# Regra para criar a biblioteca libft.a. Ela depende de OBJS, que são os arquivos de objeto.
${NAME}:	$(OBJS)
	$(AR) $(NAME) $(OBJS)
	@ranlib $(NAME)

# Regra para compilar a biblioteca principal
all:	$(NAME)

# Limpeza dos arquivos objeto
clean:
	$(RM) $(OBJS)

# Limpeza completa, incluindo a biblioteca
fclean:	clean
	$(RM) $(NAME)

# Recompila tudo
re:	fclean all

# Marcas de alvo
.PHONY:	all clean fclean re
