/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 22:45:31 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/17 23:59:47 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include <iostream>

Bureaucrat::Bureaucrat()
	:_name("Unknown"), _grade(150)
{
	std::cout << "Default constructor called." << std::endl;
}

Bureaucrat::Bureaucrat(std::string const &name, int grade)
	: _name(name), _grade(grade)
{
	if (_grade > 150)
		throw GradeTooLowException();
	if (_grade < 1)
		throw GradeTooHighException();
	std::cout << "Bureaucrat " << _name << " created with grade " << _grade
		<< "." << std::endl;
}

Bureaucrat::Bureaucrat(Bureaucrat const &copy)
	: _name(copy._name), _grade(copy._grade)
{
	std::cout << "Copy constructor called." << std::endl;
}

Bureaucrat	&Bureaucrat::operator=(Bureaucrat const &copy)
{
	if (this != &copy)
	{
		_grade = copy._grade;
		std::cout << "Bureaucrat assignment operator called." << std::endl;
	}
	return (*this);
}

Bureaucrat::~Bureaucrat()
{
	std::cout << "Bureaucrat destructor called." << std::endl;
}

const char	*Bureaucrat::GradeTooLowException::what() const throw()
{
	return ("Grade too low.");
}

const char 	*Bureaucrat::GradeTooHighException::what() const throw()
{
	return ("Grade too high.");
}

const std::string&	Bureaucrat::getName() const
{
	return (_name);
}

int	Bureaucrat::getGrade() const
{
	return (_grade);
}

void	Bureaucrat::incrementGrade()
{
	if (_grade <= 1)
			throw GradeTooHighException();
	_grade--;
	std::cout << "Bureaucrat " << _name << " is incremented to " << _grade
		<< "." << std::endl;
}

void	Bureaucrat::decrementGrade()
{
	if (_grade >= 150)
			throw GradeTooLowException();
	_grade++;
	std::cout << "Bureaucrat " << _name << " is decremented to " << _grade
			<< "." << std::endl;
}

void	Bureaucrat::signForm(AForm &f)
{
	try
	{
		f.beSigned(*this);
		std::cout << _name << " signed " << f.getName() << "."
			<< std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << _name << " couldn't sign " << f.getName() << " because "
		<< e.what() << std::endl;
	}
}

void	Bureaucrat::executeForm(AForm const &form) const
{
	try
	{
		form.execute(*this);
		std::cout << _name << " executed " << form.getName() << "."
			<< std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << _name << " couldn't execute " << form.getName()
			<< " because " << e.what() << std::endl;
	}
}

std::ostream&	operator<<(std::ostream &os, const Bureaucrat &b)
{
		os << b.getName() << ", bureaucrat grade " << b.getGrade()
			<< ".";
		return os;
}
