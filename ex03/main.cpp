/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 22:42:08 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/19 12:47:30 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"
#include <iostream>

int	main()
{
	Intern intern;
	Bureaucrat alberto("Alberto", 1);
 
	AForm*	form = intern.makeForm("shrubbery creation", "lemontree");
	if (form)
	{
		alberto.signForm(*form);
		alberto.executeForm(*form);
		delete form;
	}
}
