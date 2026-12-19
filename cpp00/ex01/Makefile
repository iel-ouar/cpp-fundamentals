CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
NAME = phone_book
RM = rm -rf

SRC = Contact.cpp PhoneBook.cpp main.cpp

OBJS = $(SRC:.cpp=.o)

all : $(NAME)

$(NAME) : $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)
clean :
	$(RM) $(OBJS)
fclean : clean
	$(RM) $(NAME)
re : fclean all

.PHONY : all clean fclean re