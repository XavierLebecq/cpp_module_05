/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 22:42:08 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/19 17:55:55 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"
#include <iostream>

int	main()
{
	try
	{
		Bureaucrat albert("Albert", 5);
		Form contract("Contract", 4, 1);
		std::cout << contract << std::endl;
		albert.signForm(contract);
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	
	std::cout << std::endl;

	try
	{
		Bureaucrat gilbert("Gilbert", 3);
		Form impots("Impots", 6, 1);
		std::cout << impots << std::endl;
		gilbert.signForm(impots);
		std::cout << impots << std::endl;
		gilbert.signForm(impots);
		std::cout << std::endl;
		
		Form equal("Equal", 2, 5);
		std::cout << equal << std::endl;
		equal = impots;
		std::cout << equal << " (equal = impots) " << std::endl;
		Form copy(impots);
		std::cout << copy << " copy(impots) " << std::endl;
		gilbert.signForm(impots);
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	try
	{
		Form urssaf("Urssaf", 0, 1);
	}
	
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	try
	{
		Form are("Are", 151, 1);
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	return (0);
}
