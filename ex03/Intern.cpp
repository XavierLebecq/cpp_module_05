/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/19 01:42:37 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/19 01:48:15 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

Intern::Intern(){}

Intern::Intern(Intern const &copy){
		if (this != &copy)
				*this = copy;
}

Intern&	operator=(Intern const &copy){
		(void)copy;
		return *this;
}

Intern::~Intern(){}

AForm
