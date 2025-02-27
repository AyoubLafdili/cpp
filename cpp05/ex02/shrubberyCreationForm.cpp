# include <fstream>
# include "shrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm()
	:   AForm("shrubbery creation", 145, 137),
		mTarget("Defualt")
{}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string& target)
	:   AForm("shrubbery creation", 145, 137),
		mTarget(target)
{}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& cpy)
	:   AForm(cpy),
		mTarget(cpy.getTarget())
{}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& rhs)
{
	if (this != &rhs)
	{
		mTarget = rhs.getTarget();
		AForm::operator=(rhs);
	}
	return (*this);
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{}

ShrubberyCreationForm::OpenFileExecption::~OpenFileExecption() throw()
{}

const char* ShrubberyCreationForm::OpenFileExecption::what() const throw()
{
	return ("The Given File Cannot Be Opend!");
}

std::string ShrubberyCreationForm::getTarget() const
{
	return (this->mTarget);
}

void ShrubberyCreationForm::execute(Bureaucrat const& executor) const
{
	std::fstream	file;
	int				tree_lenght = 50;
	int				m = tree_lenght / 2;

	try
	{
		AForm::execute(executor);
	}
	catch(std::exception& e)
	{
		throw ;
	}
	file.open((this->mTarget + "_shrubbery").c_str(), std::fstream::out);
	if (file.fail())
		throw OpenFileExecption();
	for (int i = 0; i < m + 10; i++)
	{
		for (int j = 0; j < tree_lenght; j++)
		{
			if (i < m && j >= m - i && j <= m + i)
				file << "#";
			else if (j == m)
				file << "||";
			else
				file << " ";
		}
		file << std::endl;
	}
	file.close();
}
