##
## EPITECH PROJECT, 2021
## Makefile
## File description:
## Makefile
##

LIB	=	libmy.a

SRC	=	my_printf/lib/my/my_compute_power_rec.c	\
		my_printf/lib/my/my_compute_square_root.c	\
		my_printf/lib/my/my_find_prime_sup.c	\
		my_printf/lib/my/my_getnbr.c		\
		my_printf/lib/my/my_isneg.c		\
		my_printf/lib/my/my_is_prime.c		\
		my_printf/lib/my/my_putchar.c		\
		my_printf/lib/my/my_put_nbr.c		\
		my_printf/lib/my/my_putstr.c		\
		my_printf/lib/my/my_revstr.c		\
		my_printf/lib/my/my_showmem.c		\
		my_printf/lib/my/my_showstr.c		\
		my_printf/lib/my/my_sort_int_array.c	\
		my_printf/lib/my/my_strcapitalize.c	\
		my_printf/lib/my/my_strcat.c		\
		my_printf/lib/my/my_strcmp.c		\
		my_printf/lib/my/my_strcpy.c		\
		my_printf/lib/my/my_strdup.c		\
		my_printf/lib/my/my_str_isalpha.c		\
		my_printf/lib/my/my_str_islower.c		\
		my_printf/lib/my/my_str_isnum.c		\
		my_printf/lib/my/my_str_isprintable.c	\
		my_printf/lib/my/my_str_isupper.c		\
		my_printf/lib/my/my_strlen.c		\
		my_printf/lib/my/my_strlowcase.c		\
		my_printf/lib/my/my_strncat.c		\
		my_printf/lib/my/my_strncmp.c		\
		my_printf/lib/my/my_strncpy.c		\
		my_printf/lib/my/my_strstr.c		\
		my_printf/lib/my/my_strupcase.c		\
		my_printf/lib/my/my_swap.c	\
		my_printf/my_printf.c	\
		my_printf/sum_numbers.c   \
        	my_printf/sum_strings_length.c    \
        	my_printf/disp_stdarg.c	\
		my_printf/find_percentage.c	\
		my_printf/printf_x.c	\
		my_printf/printf_xx.c	\
		my_printf/printf_octa.c	\
		my_printf/count_arguments.c	\
		my_printf/binary.c

PROG =		sokoban.c	\
			file_to_str.c	\
			check_conditions.c	\
			o_manager.c	\
			p_manager.c	\
			reset.c	\
			map_verificator.c

MAIN	=	my_sokoban

OBJ	=	$(SRC:.c=.o)

$(MAIN): $(LIB)
	gcc -o $(MAIN) $(PROG) -L./my_printf -lmy -lcurses

$(LIB):	$(OBJ)
	ar rc ./my_printf/$(LIB) $(OBJ)

all: $(MAIN)

clean:
	rm -f *~
	rm -f *#

fclean: clean
	rm -f $(OBJ)
	rm -f ./my_printf/$(LIB)

re: fclean all
