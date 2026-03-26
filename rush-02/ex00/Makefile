NAME	= rush-02
CC	= cc
CFLAGS	= -Wall -Werror -Wextra
SOURCE	= $(wildcard *.c)
OBJS	= $(SOURCE:%.c=%.o)

all: $(NAME)
	@echo "✅ Compilación completada: $(NAME)"

$(NAME): $(OBJS)
	@$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@rm -f $(wildcard *.o)

fclean: clean
	@rm -rf $(NAME)
	@echo "🗑️ Limpieza completada"

re: fclean all

.PHONY: all clean fclean re
