/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 15:44:28 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/16 17:59:26 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
# define AFORM_HPP

#include <string>
#include <exception> 

class Bureaucrat;

class AForm
{
	private:
		std::string	const	_name;
		bool				_isSigned;
		int const			_signGrade;
		int	const			_execGrade;

	public:
		AForm(std::string const &name, int signGrade,
			int execGrade);
		AForm(AForm const &copy);
		AForm &operator=(AForm const &copy);
		~AForm();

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
std::ostream&	operator<<(std::ostream &os, AForm const &f);
#endif
