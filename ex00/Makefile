NAME = megaphone

C++ = c++

CPPFLAGS = -Wall -Wextra -Werror -std=c++98

SRCS = megaphone.cpp

OBJS = $(SRCS:.cpp=.o)

RM = rm -f

all: $(NAME)

$(NAME): $(OBJS)
	$(C++) $(CPPFLAGS) -o $(NAME) $(OBJS)

%o : %.cpp
	$(C++) $(CPPFLAGS) -c $< -o $@

make : make all

clean :
	$(RM) $(OBJS)

fclean : clean
	$(RM) $(NAME)

re : fclean all

.PHONY : all clean fclean re make
