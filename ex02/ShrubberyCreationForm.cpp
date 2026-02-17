/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 21:09:28 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/17 22:29:10 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"
#include <string>
#include <fstream>
#include <iostream>

ShrubberyCreationForm::ShrubberyCreationForm()
	: AForm("ShrubberyCreationForm", 145, 137), _target("Unknown")
{
	std::cout << "ShruberyCreationForm default constructor called."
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

const char *ShrubberyCreationForm::ofstreamErrorException::what() const throw()
{
	return "Error: ofstream couldn't open output file.";
}

void	ShrubberyCreationForm::executeAction() const
{
	std::ofstream filedescriptor((_target + "_shrubbery").c_str());
	if (!filedescriptor)
		throw ofstreamErrorException();

	filedescriptor <<
	"       **\n"
	"      ****\n"
	"    ********\n"
    "   **********\n"
	"   **********\n"
	"    ********\n"
	"      ****\n"
	"      |||\n"
	"      |||\n"
	"      / \\\n"
	"      ----\n";
}
