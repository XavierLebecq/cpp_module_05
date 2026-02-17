/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 21:09:28 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/17 16:30:48 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"
#include <string>
#include <fstream>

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

void	ShrubberyCreationForm::execute(Bureaucrat const	&executor) const
{
	if (!this->isSigned())
		throw AForm::IsNotSignedException();

	if (executor.getGrade() > this->getExecGrade())
		throw AForm::GradeTooLowException();

	std::ofstream ofs((_target + "_shrubbery").c_str());
	if (!ofs)
		throw std::runtime_error("Error opening target file.");
	ofs <<

	"	*****"
	"  **   **"
	"	** **"
	"     |"
	"    /|\";
}
