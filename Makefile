##
## EPITECH PROJECT, 2021
## Makefile
## File description:
## Makefile
##

LIB	=	libmy.a

SRC	=	my_strlen.c	\
		my_revstr.c	\
		my_atoi.c	\
		ascii.c		\

PROG 	=	assembler.c

MAIN	=	asm

OBJ	=	$(SRC:.c=.o)

$(MAIN): $(LIB)
	gcc -o $(MAIN) $(PROG) -L./ -lmy

$(LIB): $(OBJ)
	ar rc ./$(LIB) $(OBJ)

all:	$(MAIN)

clean:
	rm -f *~
	rm -f *#

fclean: clean
	rm -f $(OBJ)
	rm -f ./$(LIB)

re: fclean all
