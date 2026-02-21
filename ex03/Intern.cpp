/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/19 01:42:37 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/21 12:31:29 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>

Intern::Intern(){}

Intern::Intern(Intern const &copy)
{
		if (this != &copy)
				*this = copy;
}

Intern&	Intern::operator=(Intern const &copy)
{
		(void)copy;
		return *this;
}

Intern::~Intern(){}

AForm*	Intern::makeForm(std::string name, std::string target)
{
	std::string formName[] = {
		"shrubbery creation", "robotomy request", "presidential pardon"
	};
	int	i;
	for (i = 0; i < 3; i++){
		if (name == formName[i])
			break;
	}
	switch (i)
	{
		case 0:
			std::cout << "Intern creates " << name << std::endl;
			return (new ShrubberyCreationForm(target));
		case 1:
			std::cout << "Intern creates " << name << std::endl;
			return (new RobotomyRequestForm(target));
		case 2:
			std::cout << "Intern creates " << name << std::endl;
			return (new PresidentialPardonForm(target));
		default:
			std::cout << "Intern can't create " << std::endl;
			return (NULL);
	}
}
