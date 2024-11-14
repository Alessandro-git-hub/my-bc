CFLAGS = -Wall -Werror -Wextra
DEBUG_CFLAGS = -g3 -fsanitize=address
TARGET = my_bc

SRC = my_bc.c stack.c shunting_yard.c reverse_polish_notation.c utils.c validate_parenthesis.c

all: $(TARGET)

$(TARGET): $(SRC)
	gcc $(CFLAGS) -o $(TARGET) $(SRC)

debug: $(SRC)
	gcc $(CFLAGS) $(DEBUG_CFLAGS) -o $(TARGET) $(SRC)

clean:
	rm -f *.o

fclean: clean
	rm -f $(TARGET)

re: fclean all