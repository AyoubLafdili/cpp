#ifndef FORM_HPP
# define FORM_HPP

# include "Bureaucrat.hpp"

class Form
{
	private:
		const std::string	mName;
		bool				mIsSigned;
		const int			mGradeToSign;
		const int			mGradeToExecute;

	public:
		Form();
		Form(const std::string& name, int grd2Sign, int grd2Execute);
		Form(const Form& cpy);
		Form& operator=(const Form& rhs);
		~Form();

		class GradeTooLowExecption : public std::exception
		{
			public:
				virtual ~GradeTooLowExecption() throw();
				const char* what() const throw();
		};

		class GradeTooHightExecption : public std::exception
		{
			public:
				virtual ~GradeTooHightExecption() throw();
				const char* what() const throw();
		};

	std::string	getName() const;
	bool		getIsSigned() const;
	int			getGradeToSign() const;
	int			getGradeToExecute() const;
	void		beSigned(const Bureaucrat& bureaucrat);
};

std::ostream &operator<< (std::ostream& out, const Form& obj);

#endif