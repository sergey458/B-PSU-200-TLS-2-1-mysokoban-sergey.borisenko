##
## EPITECH PROJECT, 2021
## Makefile
## File description:
## Makefile
##

LIB	=	libmy.a

SRC	=	lib/my/my_compute_power_rec.c	\
		lib/my/my_compute_square_root.c	\
		lib/my/my_find_prime_sup.c	\
		lib/my/my_getnbr.c		\
		lib/my/my_isneg.c		\
		lib/my/my_is_prime.c		\
		lib/my/my_putchar.c		\
		lib/my/my_put_nbr.c		\
		lib/my/my_putstr.c		\
		lib/my/my_revstr.c		\
		lib/my/my_showmem.c		\
		lib/my/my_showstr.c		\
		lib/my/my_sort_int_array.c	\
		lib/my/my_strcapitalize.c	\
		lib/my/my_strcat.c		\
		lib/my/my_strcmp.c		\
		lib/my/my_strcpy.c		\
		lib/my/my_strdup.c		\
		lib/my/my_str_isalpha.c		\
		lib/my/my_str_islower.c		\
		lib/my/my_str_isnum.c		\
		lib/my/my_str_isprintable.c	\
		lib/my/my_str_isupper.c		\
		lib/my/my_strlen.c		\
		lib/my/my_strlowcase.c		\
		lib/my/my_strncat.c		\
		lib/my/my_strncmp.c		\
		lib/my/my_strncpy.c		\
		lib/my/my_strstr.c		\
		lib/my/my_strupcase.c		\
		lib/my/my_swap.c	\
		my_printf.c	\
		sum_numbers.c   \
                sum_strings_length.c    \
                disp_stdarg.c	\
		find_percentage.c	\
		printf_x.c	\
		printf_xx.c	\
		printf_octa.c	\
		count_arguments.c	\
		binary.c

MAIN	=	a.out

PROG	=	sum_numbers.c	\
		sum_strings_length.c	\
		disp_stdarg.c

OBJ	=	$(SRC:.c=.o)

$(LIB):	$(OBJ)
	ar rc ./$(LIB) $(OBJ)

all: $(LIB)

clean:
	rm -f *~
	rm -f *#

fclean: clean
	rm -f $(OBJ)
	rm -f ./$(LIB)

re: fclean all
