#ifndef PRINTSTACKELEMENTS_HPP
# define PRINTSTACKELEMENTS_HPP

# define BL "\033[34m"
# define END "\033[0m"

template <typename Container>
void printStackElements(Container& stack)
{
	std::cout << BL "Elements With Read & Pop ..." END;
    std::cout << std::endl << " [ ";
	while (!stack.empty())
	{
		std::cout << stack.top() << " ";
		stack.pop();
	}
	std::cout << "]" << std::endl;	
}

#endif