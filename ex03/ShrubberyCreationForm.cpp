/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 21:09:28 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/21 14:24:52 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"
#include <string>
#include <fstream>
#include <iostream>

ShrubberyCreationForm::ShrubberyCreationForm()
	: AForm("ShrubberyCreationForm", 145, 137), _target("Unknown") {}

ShrubberyCreationForm::ShrubberyCreationForm(std::string target)
	: AForm("ShrubberyCreationForm", 145, 137), _target(target) {}

ShrubberyCreationForm::ShrubberyCreationForm(ShrubberyCreationForm const &copy)
	: AForm(copy), _target(copy._target) {}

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

ShrubberyCreationForm::~ShrubberyCreationForm() {}


void	ShrubberyCreationForm::executeAction() const
{
	std::ofstream filedescriptor((_target + "_shrubbery").c_str());
	if (!filedescriptor)
		throw ofstreamErrorException();

	filedescriptor <<
	"      ***\n"
	"     *****\n"
	"    *******\n"
    "   *********\n"
	"   *********           *\n"
	"    *******           ***\n"
	"     *****           *****\n"
	"      |||             ***\n"
	"      |||              |\n"
	"      / \\             / \\\n"
	"      ---             ---\n";
}

const char *ShrubberyCreationForm::ofstreamErrorException::what() const throw()
{
	return "Error: ofstream couldn't open output file.";
}
