#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

# include <exception>
# include <string>

# define BL "\033[34m"
# define RD "\033[31m"
# define END "\033[0m"

class AForm;

class Bureaucrat
{
	private:
		const std::string	mName;
		int					mGrade;

	public:
		Bureaucrat();
		Bureaucrat(const std::string& name, int grade);
		Bureaucrat(const Bureaucrat& cpy);
		Bureaucrat& operator=(const Bureaucrat& rhs);
		~Bureaucrat();

		class   GradeTooHightException : public std::exception
		{
			public:
				~GradeTooHightException() throw();
			const char *what() const throw();
		};

		class   GradeTooLowException : public std::exception
		{
			public:
				~GradeTooLowException() throw();
			const char * what() const throw();	
		};

	void		gradeIncrement();
	void		gradeDecrement();
	std::string	getName() const;
	int			getGrade() const;
	void		signForm(AForm& form) const;  //!const AForm&
	void 		executeForm(AForm const& form) const;
};

std::ostream& operator<<(std::ostream& out, const Bureaucrat& obj);

#endif