##
## EPITECH PROJECT, 2025
## my_radar
## File description:
## Makefile
##

NAME    =   my_radar

SRC     =   src/main.c \
            src/collisions.c \
            src/colors.c

OBJ     =   $(SRC:.c=.o)

CC      =   epiclang
CFLAGS  =   -Wall -Wextra -Iinclude
LDFLAGS =   -lcsfml-graphics -lcsfml-window -lcsfml-system

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) -o $(NAME) $(OBJ) $(LDFLAGS)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all
