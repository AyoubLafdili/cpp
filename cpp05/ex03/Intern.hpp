#ifndef INTERN_HPP
# define INTERN_HPP

# include "AForm.hpp"

class Intern
{
	public:
		Intern();
		Intern(const Intern& cpy);
		Intern& operator=(const Intern& rhs);
		~Intern();

		struct Pair
		{
			std::string formName;
			AForm* (Intern::*maker)(const std::string& target) const;
		};
	
	AForm* presidentialFormCreation(const std::string& target) const;
	AForm* robotomyFormCreation(const std::string& target) const;
	AForm* shrubberyFormCreation(const std::string& target) const;
	AForm* makeForm(const std::string& name, const std::string& target) const;
};

#endif