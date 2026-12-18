NAME	=	megaphone

CC		=	c++
CFLAGS	=	-Wextra -Werror -Wall

SRCS	=	megaphone.cpp
OBJS	=	$(SRCS:.cpp=.opp)


all: $(NAME)

$(NAME):
	@$(CC) $(CFLAGS) $(SRCS) -o $(NAME)

clean:
	@rm -f $(OBJS)

fclean: clean
	@rm -f $(NAME)

re: fclean all
