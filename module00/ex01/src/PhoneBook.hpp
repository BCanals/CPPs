/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: becanals <becanals@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/11 20:18:56 by becanals          #+#    #+#             */
/*   Updated: 2026/12/29 17:02:09 by becanals         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP
# include "Contact.hpp"
# include <iostream>

class PhoneBook
{
	private:
		Contact	_contacts[8];
		int	_newest_c;
		void	_printSummaryTable();
		void	_printContactDetails(int);

	public:
		PhoneBook();
		~PhoneBook();
		bool	isEmpty();
		void	AddContact();
		void	Search();
};

#endif
