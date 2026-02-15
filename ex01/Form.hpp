/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 15:44:28 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/15 17:29:01 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
# define FORM_HPP

# include <string>

class Form
{
	private:
		std::string	const	_name;
		bool				_isSigned;
		int const			_signGrade;
		int	const			_execGrade;

	public:
		Form(std::string const &name, int signGrade,
			int execGrade);
		Form(Form const &copy);
		Form &operator=(Form const &copy);
		~Form();

		class GradeTooLowException
		{
			public:
				const char*	what() const throw();
		};
		class GradeTooHighException
		{
			public:
				const char*	what() const throw();
		};

};

#endif
