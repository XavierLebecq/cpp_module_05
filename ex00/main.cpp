/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 22:42:08 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/20 11:48:25 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include <iostream>

int	main()
{
	try
	{	
		Bureaucrat bob("Bob", 150);
		std::cout << bob << " (created)" << std::endl;
		bob.incrementGrade();
		std::cout << bob << " (incremented)" << std::endl;
		bob.decrementGrade();
		std::cout << bob << " (decremented)" << std::endl;
		Bureaucrat copy(bob);
		std::cout << copy << " (copy)" << std::endl;
		Bureaucrat empty;
		std::cout << empty << " (created)" << std::endl;
		empty = copy;
		std::cout << empty << " (operator=)" << std::endl;
		empty = empty;
		std::cout << empty << " (operator= same object)" << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	
	std::cout << std::endl << "--------------------------------------------"
	<< std::endl << std::endl;

	try
	{
		std::cout << "Test: Bureaucrat too high (0)" << std::endl;
		Bureaucrat high("High", 0);
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	
	try
	{	
		std::cout << "Test: Bureaucrat too low (151)" << std::endl;
		Bureaucrat low("Low", 151);
	}
	catch (const std::exception &e)
	{ 
		std::cout << e.what() << std::endl;
	}

	std::cout << std::endl << "--------------------------------------------"
		<< std::endl << std::endl;

	try
	{ 
		Bureaucrat high("High", 1);
		std::cout << high << " - Test: incremented too high (1->0)" << std::endl;
		high.incrementGrade();
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}

	try
	{
		Bureaucrat low("Low", 150);
		std::cout << low << " - Test: decremented too low (150->151)" << std::endl;
		low.decrementGrade();
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	
	return (0);
}
