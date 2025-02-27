#ifndef INTERN_HPP
#define INTERN_HPP

#include "AForm.hpp"

class Intern
{

	public:
		Intern();
		Intern(const Intern& cpy);
		Intern& operator=(const Intern& rhs);
		~Intern();

		struct KeyValue
		{
			std::string formName;
			AForm* (Intern::*maker)(const std::string& target);
		};
	
	AForm* presidentialCreator(const std::string& target);
	AForm* robotomyCreator(const std::string& target);
	AForm* shrubberyCreator(const std::string& target);
	AForm* makeForm(const std::string& name, const std::string& target);
};

#endif