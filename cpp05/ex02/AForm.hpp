#ifndef AFORM_HPP
# define AFORM_HPP

# include "Bureaucrat.hpp"

class AForm
{
	private:
		const std::string	mName;
		bool				mIsSigned;
		const int			mGradeToSign;
		const int			mGradeToExecute;

	public:
		AForm();
		AForm(const std::string& name, int grd2Sign, int grd2Execute);
		AForm(const AForm& cpy);
		AForm& operator=(const AForm& rhs);
		virtual ~AForm();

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

		class UnsignedFormExecption : public std::exception
		{
			public:
				virtual ~UnsignedFormExecption() throw();
				const char* what() const throw();
		};

	std::string			getName() const;
	bool				getIsSigned() const;
	int					getGradeToSign() const;
	int					getGradeToExecute() const;
	void				beSigned(const Bureaucrat& bureaucrat);
	virtual void		execute(Bureaucrat const& executor) const = 0;
};

std::ostream &operator<< (std::ostream& out, const AForm& obj);

#endif