#ifndef SHRUBBERYCREATIONFORM_HPP
# define SHRUBBERYCREATIONFORM_HPP

# include "AForm.hpp"

class ShrubberyCreationForm : public AForm
{
    private:
        std::string mTarget;
        void writeTree(std::fstream& file, int length) const;

    public:
        ShrubberyCreationForm();
        ShrubberyCreationForm(const std::string& target);
        ShrubberyCreationForm(const ShrubberyCreationForm& cpy);
        ShrubberyCreationForm& operator=(const ShrubberyCreationForm& rhs);
        ~ShrubberyCreationForm();

        class OpenFileExecption : public std::exception
		{
			public:
				const char* what() const throw();
		};

    std::string getTarget() const;
    void        execute(Bureaucrat const& executor) const;
};

#endif