# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/02/07 16:45:28 by alafdili          #+#    #+#              #
#    Updated: 2025/02/10 17:47:00 by alafdili         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = Brain

CC = c++

RM = rm -f

FLAGS =  -Wall -Wextra -Werror -std=c++98

SRC =	main.cpp Animal.cpp Dog.cpp Cat.cpp WrongAnimal.cpp \
		WrongCat.cpp Brain.cpp

HDR = 	Animal.hpp Dog.hpp Cat.hpp WrongAnimal.hpp WrongCat.hpp \
		Brain.hpp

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