NAME = Intern

CC = c++

RM = rm -f

FLAGS = -Wall -Wextra -Werror -std=c++98

SRC =	main.cpp Bureaucrat.cpp AForm.cpp ShrubberyCreationForm.cpp \
		RobotomyRequestForm.cpp PresidentialPardonForm.cpp Intern.cpp

HDR =	Bureaucrat.hpp AForm.hpp ShrubberyCreationForm.hpp Intern.hpp \
		RobotomyRequestForm.hpp PresidentialPardonForm.hpp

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