/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 22:42:08 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/17 23:36:44 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include <iostream>
#include "ShrubberyCreationForm.hpp"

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
	return (0);
}

