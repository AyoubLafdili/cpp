# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/12/31 21:46:41 by alafdili          #+#    #+#              #
#    Updated: 2025/01/06 10:08:10 by alafdili         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = Account

CC = c++

RM = rm -f

FLAGS = --std=c++98 -Wall -Wextra -Werror

HDR = Account.hpp

SRC = tests.cpp Account.cpp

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