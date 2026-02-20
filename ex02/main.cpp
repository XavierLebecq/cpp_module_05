/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 22:42:08 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/20 23:16:43 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>

int	main()
{
	try
	{
		ShrubberyCreationForm lemontree("Lemontree");
		Bureaucrat arthur("Arthur", 1);
		arthur.executeForm(lemontree);
		arthur.signForm(lemontree);
		arthur.signForm(lemontree);
		arthur.executeForm(lemontree);
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}		

	std::cout << std::endl << "--------------------------------------------"
	<< std::endl << std::endl;

	try
	{
		ShrubberyCreationForm appletree("appletree");
		Bureaucrat gerard("Gerard", 150);
		gerard.signForm(appletree);
		gerard.executeForm(appletree);
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}

	std::cout << std::endl << "--------------------------------------------"
	<< std::endl << std::endl;

	try
	{
		RobotomyRequestForm robot("Robot");
		Bureaucrat roger("Roger", 1);
		roger.signForm(robot);
		roger.executeForm(robot);
		roger.executeForm(robot);
		roger.executeForm(robot);
		roger.executeForm(robot);
		roger.executeForm(robot);
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}

	std::cout << std::endl << "--------------------------------------------"
	<< std::endl << std::endl;

	try
	{
		PresidentialPardonForm pardon("Pardon");
		Bureaucrat albert("Albert", 1);
		albert.signForm(pardon);
		albert.executeForm(pardon);
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}

	return (0);
}

