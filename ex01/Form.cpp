/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 21:03:10 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/15 22:53:35 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"
#include <iostream>

Form::Form(std::string const &name, int signGrade, int execGrade)
: _name(name), _isSigned(false), _signGrade(signGrade), _execGrade(execGrade)
{
	if (_signGrade < 1 || _execGrade < 1)
		throw GradeTooHighException();
	if (_signGrade > 150 || _execGrade > 150)
		throw GradeTooLowException();
	std::cout << "Form constructor called" << std::endl;
}

Form::Form(Form const &copy)
: _name(copy._name), _isSigned(copy._isSigned), _signGrade(copy._isSigned),
_execGrade(copy._execGrade)
{
	std::cout << "Form copy constructor called." << std::endl;
}

Form&	operator=(Form const &copy)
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
i	
