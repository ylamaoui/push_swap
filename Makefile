NAME = push_swap
BNAME = checker
CC = cc
FLAGS = -Wall -Wextra -Werror

SRC = algo.c algo_utils.c algo_utils2.c algo_utils3.c parser.c push.c \
      push_swap.c reverse_rotate.c rotate.c sort.c stack_utils.c \
      stack_utils2.c stack_utils3.c swap.c

OBJ = $(SRC:.c=.o)

BSRC = checker.c bonus_op.c bonus_op2.c bonus_op3.c get_next_line.c \
       get_next_line_utils.c stack_utils.c stack_utils2.c stack_utils3.c parser.c

BOBJ = $(BSRC:.c=.o)

all : $(NAME)

bonus : $(BNAME)

$(NAME) : $(OBJ)
	$(CC) $(FLAGS) -o $(NAME) $(OBJ)

$(BNAME) : $(BOBJ)
	$(CC) $(FLAGS) -o $(BNAME) $(BOBJ)

%.o:%.c
	$(CC) $(FLAGS) -c $< -o $@

clean :
	rm -f $(OBJ) $(BOBJ)

fclean : clean
	rm -f $(NAME) $(BNAME)

re : fclean all

.PHONY: all bonus clean fclean re
