# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/11/19 13:02:45 by alde-alm          #+#    #+#              #
#    Updated: 2025/01/30 11:50:57 by alde-alm         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Compilador / flags / variaveis

NAME =	so_long
LIBFT_PATH =	libft/
LIBFT =	$(LIBFT_PATH)libft.a
MLX_PATH =	mlx/
MLX_LIB =	$(MLX_PATH)libmlx.a
INCLUDES =	-I/usr/include -Imlx
CC =	gcc
CFLAGS =	-Wall -Wextra -Werror -g
MLX_FLAGS =	-Lmlx -lmlx -L/usr/lib/X11 -lXext -lX11
AR =	ar -rcs
RM =	rm -f
NORMINETTE =	norminette ./*.c ./*.h
VALGRIND =	valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes
GDB =	gdb -q --tui

# Arquivos de origem
SRCS =	check_all.c so_long.c create_map_matrix.c free_map.c check_map_path.c start_play.c set_frames.c input_moves.c

# Arquivos de objeto
OBJS =	$(SRCS:.c=.o)

# Regra para compilar arquivos .c em .o
.c.o:
	$(CC) $(CFLAGS) -c $< -o $@ $(INCLUDES)

# Regra para compilar a biblioteca principal
all:	$(LIBFT) $(MLX_LIB) $(NAME)

# Regra para criar a biblioteca 'so_long.a'
$(NAME):	$(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) $(MLX_FLAGS) -o $(NAME)

# Regra para compilar a biblioteca libft (chama o make no dir: libft)
$(LIBFT):
	make -C $(LIBFT_PATH) all

# Regra para compilar a biblioteca MiniLibX
$(MLX_LIB):
	make -C $(MLX_PATH)

norm:
	@$(NORMINETTE)
# Regra para executar e rodar o valgrinf
val:	$(LIBFT) $(MLX_LIB) $(NAME)
	$(VALGRIND) ./$(NAME) $(ARGS) 

# Regra para abrir o gdb
gdb:	$(NAME)
	$(GDB) ./$(NAME)

# Limpeza dos arquivos objeto
clean:
	${RM} $(OBJS)
	make -C $(LIBFT_PATH) clean
#	make -C $(MLX_PATH) clean

# Limpeza completa, incluindo a biblioteca	
fclean:	clean
	make -C $(LIBFT_PATH) fclean
#	make -C $(MLX_PATH) fclean
	$(RM) $(NAME)
	
# Recompila tudo
re:	fclean all

# Marcas de alvo
.PHONY:	all clean fclean re
