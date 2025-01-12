# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/01/10 17:10:11 by alafdili          #+#    #+#              #
#    Updated: 2025/01/10 17:10:30 by alafdili         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


NAME = 	hordes

CC = c++

RM = rm -f

HDR = Zombie.hpp

FLAGS = -Wall -Wextra -Werror -std=c++98

SRC = main.cpp  zombieHorde.cpp Zombie.cpp

OBJ = $(SRC:%.cpp=%.o)

%.o: %.cpp $(HDR)
	$(CC) $(FLAGS) -c $< -o $@

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(FLAGS) $(OBJ) -o $(NAME)

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all