NAME = Identifier

CC = c++

RM = rm -f

FLAGS = -Wall -Wextra -Werror -std=c++98

SRC = Base.cpp main.cpp

HDR = Base.hpp A.hpp B.hpp C.hpp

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