# include <iostream>
# include "Serializer.hpp"

# define GR "\033[32m"
# define BL "\033[34m"
# define END "\033[0m"

int main()
{
	Data		obj;
	Data		*orgPtr;
	Data		*newPtr;
	uintptr_t	intPtr;
	
	obj.name = "APPLE";
	obj.age = 49;
	
	orgPtr = &obj;
	intPtr = Serializer::serialize(&obj);
	newPtr = Serializer::deserialize(intPtr);

	std::cout << "uintptr: " << GR << intPtr << END << "\n";
	std::cout << "Address of original Ptr: " << GR << orgPtr  << END << "\n";
	
	std::cout << BL << " => Content using original Ptr:\n" << END;
	std::cout << "Name: " << GR << orgPtr->name << END << "\n";
	std::cout << "Age: " << GR << orgPtr->age << END << std::endl;

	std::cout << "=====================================\n";

	std::cout << "Address of new Ptr: " << GR << newPtr << END << "\n";

	std::cout << BL << " => Content using new Ptr:\n" << END;
	std::cout << "Name: " << GR << newPtr->name << END << "\n";
	std::cout << "Age: " << GR << newPtr->age << END << std::endl;
}