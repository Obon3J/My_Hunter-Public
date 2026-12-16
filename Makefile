##
## EPITECH PROJECT, 2026
## Makefile
## File description:
## Makefile my_hunter
##

SRC	=	src/Graphic/create_elements.c\
		src/Managment/anim_manager.c\
		src/Managment/event_manager.c\
		src/Config/get_config.c\
		src/Managment/rectangle_manager.c\
		src/Tutorial/tutorial.c\
		src/elements_init.c\
		src/Config/check_arg.c\
		src/Managment/destroy_manager.c\
		src/my_hunter.c

OBJ	=	$(SRC:.c=.o)

NAME	=	my_hunter

CC	=	epiclang

CFLAGS	=	-Wall -Wextra -Iinclude

LDFLAGS	=	-Llib -lmy -lcsfml-graphics\
	-lcsfml-window -lcsfml-system -lcsfml-audio

all:	libmy $(NAME)

libmy:
	make -C lib/my

$(NAME):	$(OBJ)
	$(CC) -o $(NAME) $(OBJ) $(LDFLAGS)

clean:
	make -C lib/my clean
	rm -f $(OBJ)

fclean:	clean
	make -C lib/my fclean
	rm -f $(NAME)

re:	fclean all

.PHONY:	all libmy clean fclean re