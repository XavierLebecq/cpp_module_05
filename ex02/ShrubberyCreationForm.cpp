/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 21:09:28 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/16 23:16:56 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"
#include <string>

ShrubberyCreationForm::ShrubberyCreationForm()
	: AForm("ShrubberryCreationForm", 145, 137), _target("Unknown")
{
	std::cout << "ShruberryCreationForm default constructor called."
		<< std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(std::string const &target)
	: AForm("ShrubberyCreationForm", 145, 137), _target(target)
{
		std::cout << "ShrubberyCreationForm constructor called." << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(ShrubberyCreationForm const &copy)
		: AForm(copy), _target(copy._target)
{
	std::cout << "ShrubberyCreationForm copy constructor called." << std::endl;
}

ShrubberyCreationForm&	ShrubberyCreationForm::operator=
	(ShrubberyCreationForm const &copy)
{
		if (this != &copy)
		{
				AForm::operator=(copy);
				_target = copy._target;
		}
		return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
	std::cout << "ShrubberyCreationForm destructor called." << std::endl;
}

std::string const	&ShruberryCreationForm::getTarget() const
{
	return _target;
}

