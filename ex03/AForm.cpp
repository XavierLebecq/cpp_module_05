/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 21:03:10 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/17 23:58:48 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include <iostream>

AForm::AForm(std::string const &name, int signGrade, int execGrade)
: _name(name), _isSigned(false), _signGrade(signGrade), _execGrade(execGrade)
{
	if (_signGrade < 1 || _execGrade < 1)
		throw GradeTooHighException();
	if (_signGrade > 150 || _execGrade > 150)
		throw GradeTooLowException();
	std::cout << "AForm constructor called." << std::endl;
}

AForm::AForm(AForm const &copy)
: _name(copy._name), _isSigned(copy._isSigned), _signGrade(copy._signGrade),
_execGrade(copy._execGrade)
{
	std::cout << "AForm copy constructor called." << std::endl;
}

AForm&	AForm::operator=(AForm const &copy)
{
	if (this != &copy)
	{
		_isSigned = copy._isSigned;
	}
	std::cout << "AForm operator assignment called." << std::endl;
	return *this;
}

AForm::~AForm() 
{
	std::cout << "AForm destructor called." << std::endl;
}

const std::string&	AForm::getName() const
{
	return _name;
}

bool	AForm::isSigned() const
{
	return _isSigned;
}

int	AForm::getSignGrade() const
{
	return _signGrade;
}

int	AForm::getExecGrade() const
{
	return _execGrade;
}

const char	*AForm::GradeTooLowException::what() const throw()
{
	return "Grade too low.";
}

const char	*AForm::GradeTooHighException::what() const throw()
{
	return "Grade too high.";
}

const char *AForm::AlreadySignedException::what() const throw()
{
	return "form is already signed.";
}

const char	*AForm::NotSignedException::what() const throw()
{
	return "Form is not signed.";
}

void	AForm::beSigned(Bureaucrat const &b)
{
	if (_isSigned)
		throw AlreadySignedException();
	if (b.getGrade() > _signGrade)
		throw GradeTooLowException();
	_isSigned = true;
}

void	AForm::execute(Bureaucrat const &executor) const
{
	if (!_isSigned)
		throw NotSignedException();
	if (executor.getGrade() > _execGrade)
		throw GradeTooLowException();
	executeAction();
}

std::ostream&	operator<<(std::ostream &os, AForm const &f)
{
	os << "AForm " << f.getName() << " is " << (f.isSigned() ? "signed" : "not signed")
	<< ", SignGrade : " << f.getSignGrade() << ", ExecGrade: " << f.getExecGrade();
	return (os);
}

