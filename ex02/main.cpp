/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 22:42:08 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/18 19:55:17 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include <iostream>
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"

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
	try
	{
		RobotomyRequestForm robot("robot");
		Bureaucrat roger("Roger", 1);
		roger.signForm(robot);
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	return (0);
}

