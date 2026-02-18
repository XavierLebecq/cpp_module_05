/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 15:44:28 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/17 22:58:11 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
# define AFORM_HPP

#include <string>
#include <exception> 
#include <ostream>

class Bureaucrat;

class AForm
{
	private:
		std::string	const	_name;
		bool				_isSigned;
		int const			_signGrade;
		int	const			_execGrade;

	protected:
		virtual void		executeAction() const = 0;
	
	public:
		AForm(std::string const &name, int signGrade,
			int execGrade);
		AForm(AForm const &copy);
		AForm &operator=(AForm const &copy);
		virtual ~AForm();

		class GradeTooLowException : public std::exception
		{
			public:
				const char*	what() const throw();
		};
		class GradeTooHighException : public std::exception
		{
			public:
				const char*	what() const throw();
		};
		class AlreadySignedException : public std::exception
		{
			public:
				const char* what() const throw();
		};
		class NotSignedException : public std::exception
		{
			public:
				const char*	what() const throw();
		};

		std::string const	&getName() const;
		bool				isSigned() const;
		int					getSignGrade() const;
		int					getExecGrade() const;

		void				beSigned(Bureaucrat	const &b);
		void				execute(Bureaucrat const &executor) const;
};
std::ostream&	operator<<(std::ostream &os, AForm const &f);
#endif
