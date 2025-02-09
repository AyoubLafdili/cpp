# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/02/07 16:45:28 by alafdili          #+#    #+#              #
#    Updated: 2025/02/09 23:35:59 by alafdili         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = Interface

CC = c++

RM = rm -f

FLAGS =  -Wall -Wextra -std=c++98 -g -fsanitize=address

SRC =	main.cpp AMateria.cpp Character.cpp Cure.cpp Ice.cpp \
		MateriaSource.cpp

HDR =	AMateria.hpp Character.hpp Cure.hpp ICharacter.hpp \
		Ice.hpp IMateriaSource.hpp MateriaSource.hpp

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