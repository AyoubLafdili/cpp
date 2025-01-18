# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/01/09 22:28:17 by alafdili          #+#    #+#              #
#    Updated: 2025/01/18 11:53:38 by alafdili         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = sed

CC = c++

RM = rm -f

HDR = sed.hpp

FLAGS = -Wall -Wextra -Werror -std=c++98

SRC = main.cpp replace.cpp openfiles.cpp

OBJ = $(SRC:%.cpp=%.o)

%.o: %.cpp $(HDR)
	$(CC) $(FLAGS) -c $< -o $@

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(FLAGS) $(OBJ) -o $(NAME)

clean:
	@ $(RM) $(OBJ)

fclean: clean
	@ $(RM) $(NAME)

re: fclean all