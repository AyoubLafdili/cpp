NAME = btc

CC = c++

RM = rm -f

FLAGS = -fsanitize=address -Wextra -Werror -std=c++98

SRC = main.cpp  DataBase.cpp  ExchangeBitcoin.cpp   ParseDb.cpp

HDR = DataBase.hpp  ExchangeBitcoin.hpp  ParseDb.hpp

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