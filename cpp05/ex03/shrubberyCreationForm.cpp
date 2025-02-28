# include <fstream>
# include "ShrubberyCreationForm.hpp"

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

const char* ShrubberyCreationForm::OpenFileExecption::what() const throw()
{
	return ("The Given File Cannot Be Opend!");
}

std::string ShrubberyCreationForm::getTarget() const
{
	return (this->mTarget);
}

void ShrubberyCreationForm::writeTree(std::fstream& file, int length) const
{
	int middle = length / 2;

	for (int i = 0; i < middle + (middle / 2); i++)
	{
		for (int j = 0; j < length; j++)
		{
			if (i < middle && j >= middle - i && j <= middle + i)
				file << "#";
			else if (j == middle)
				file << "║";
			else
				file << " ";
		}
		file << std::endl;
	}
}

void ShrubberyCreationForm::execute(Bureaucrat const& executor) const
{
	std::fstream	file;

	try
	{
		AForm::execute(executor);
	}
	catch (std::exception& e)
	{
		throw ;
	}
	file.open((this->mTarget + "_shrubbery").c_str(), std::fstream::out);
	if (file.fail())
		throw OpenFileExecption();
	writeTree(file, 20);
	file.close();
}
