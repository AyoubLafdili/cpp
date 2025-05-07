NAME = PmergeMe
CC = c++

RM = rm -f

FLAGS = -fsanitize=address -Wextra -Werror -std=c++98

SRC = main.cpp  utils.cpp	PmergeMe.cpp

HDR = PmergeMe.hpp

OBJ = $(SRC:%.cpp=%.o)

%.o: %.cpp $(HDR)
	$(CC) $(FLAGS) -c $< -o $@

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(FLAGS) $(OBJ) -o $@

clean:
	@ $(RM) $(OBJ)

fclean: clean
	@ $(RM) $(NAME)

re: fclean all