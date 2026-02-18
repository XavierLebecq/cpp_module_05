/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 15:44:28 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/18 17:29:39 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
# define FORM_HPP

#include <string>
#include <exception> 
#include <ostream>

class Bureaucrat;

class Form
{
	private:
		std::string	const	_name;
		bool				_isSigned;
		int const			_signGrade;
		int const			_execGrade;

	public:
		Form();
		Form(std::string const &name, int signGrade,
			int execGrade);
		Form(Form const &copy);
		Form &operator=(Form const &copy);
		~Form();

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
		std::string const	&getName() const;
		bool				isSigned() const;
		int					getSignGrade() const;
		int					getExecGrade() const;

		void				beSigned(Bureaucrat	const &b);
};
std::ostream&	operator<<(std::ostream &os, Form const &f);
#endif
