/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 22:42:08 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/16 17:03:29 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"
#include <iostream>

int	main()
{
	try {
		Bureaucrat high("High", 0);
		std::cout << high << std::endl;
	}
	catch (const std::exception &e) {
		std::cout << e.what() << std::endl;
	}
	try {
		Bureaucrat low("Low", 151);
		std::cout << low << std::endl;
	}
	catch (const std::exception &e) {
		std::cout << e.what() << std::endl;
	}
	try {
		Bureaucrat bob("Bob", 42);
		std::cout << bob << std::endl;
		bob.incrementGrade();
		std::cout << bob << std::endl;
		bob.decrementGrade();
		std::cout << bob << std::endl;
		Bureaucrat copy(bob);
		std::cout << copy << std::endl;;
		Bureaucrat empty;
		std::cout << empty << std::endl;
		empty = copy;
		std::cout << empty << std::endl;
	}
	catch (const std::exception &e) {
			std::cout << e.what() << std::endl;
	}
	try
	{
		Bureaucrat albert("Albert", 5);
		Form contract("Contract", 4, 1);
		std::cout << contract << std::endl;
		albert.signForm(contract);
		std::cout << contract << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	try
	{
		Bureaucrat gilbert("Gilbert", 3);
		Form impots("Impots", 6, 1);
		std::cout << impots << std::endl;
		gilbert.signForm(impots);
		std::cout << impots << std::endl;
		Form equal("Equal", 2, 5);
		std::cout << equal << std::endl;
		equal = impots;
		std::cout << equal << std::endl;
		Form copy(impots);
		std::cout << copy << std::endl;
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
		Form Are("Are", 151, 1);
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	return (0);
}
