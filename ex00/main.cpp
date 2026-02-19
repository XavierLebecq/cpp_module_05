/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 22:42:08 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/19 14:32:54 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include <iostream>

int	main()
{
	try
	{	Bureaucrat bob("Bob", 150);
		bob.incrementGrade();
		bob.decrementGrade();
		Bureaucrat copy(bob);
		std::cout << copy << " (copy) " << std::endl;
		Bureaucrat empty;
		std::cout << empty << std::endl;
		empty = copy;
		std::cout << empty << " (copy) " << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}

	try
	{	Bureaucrat high("High", 0);
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	
	try
	{	Bureaucrat low("Low", 151);
	}
	catch (const std::exception &e)
	{ 
		std::cout << e.what() << std::endl;
	}
	return (0);
}
