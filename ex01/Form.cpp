/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 21:03:10 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/18 17:33:52 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"
#include "Bureaucrat.hpp"
#include <iostream>

Form::Form()
	: _name("Default"), _isSigned(false), _signGrade(150), _execGrade(150)
{
	std::cout << "Form default constructor called." << std::endl;
}

Form::Form(std::string const &name, int signGrade, int execGrade)
: _name(name), _isSigned(false), _signGrade(signGrade), _execGrade(execGrade)
{
	if (_signGrade < 1 || _execGrade < 1)
		throw GradeTooHighException();
	if (_signGrade > 150 || _execGrade > 150)
		throw GradeTooLowException();
	std::cout << "Form constructor called." << std::endl;
}

Form::Form(Form const &copy)
: _name(copy._name), _isSigned(copy._isSigned), _signGrade(copy._signGrade),
_execGrade(copy._execGrade)
{
	std::cout << "Form copy constructor called." << std::endl;
}

Form&	Form::operator=(Form const &copy)
{
	if (this != &copy)
	{
		_isSigned = copy._isSigned;
	}
	std::cout << "Form operator assignment called." << std::endl;
	return *this;
}

Form::~Form() 
{
	std::cout << "Form destructor called." << std::endl;
}

const std::string&	Form::getName() const
{
	return _name;
}

bool	Form::isSigned() const
{
	return _isSigned;
}

int	Form::getSignGrade() const
{
	return _signGrade;
}

int	Form::getExecGrade() const
{
	return _execGrade;
}

const char	*Form::GradeTooLowException::what() const throw()
{
	return "Grade too low.";
}

const char	*Form::GradeTooHighException::what() const throw()
{
	return "Grade too high.";
}

const char *Form::AlreadySignedException::what() const throw()
{
	return "form is already signed";
}
std::ostream&	operator<<(std::ostream &os, Form const &f)
{
	os << "Form " << f.getName() << " is " << (f.isSigned() ? "signed" : "not signed")
	<< ", SignGrade : " << f.getSignGrade() << ", ExecGrade: " << f.getExecGrade();
	return (os);
}

void	Form::beSigned(Bureaucrat const &b)
{
	if (_isSigned)
		throw AlreadySignedException();
	if (b.getGrade() > _signGrade)
		throw GradeTooLowException();
	_isSigned = true;
}
