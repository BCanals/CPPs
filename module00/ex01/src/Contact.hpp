/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: becanals <becanals@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/11 22:46:42 by becanals          #+#    #+#             */
/*   Updated: 2026/12/29 16:37:05 by becanals         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT
# define CONTACT
# include <string>
# include <iostream>
# include <iomanip>
# include <cstdlib>
# include <climits>

class Contact
{
	private:
		std::string	_FirstName;
		std::string	_LastName;
		std::string	_NickName;
		std::string	_PhoneNumber;
		std::string	_DarkestSecret;
		void		_printShortInfo(std::string);
		bool		_setMemberValue(std::string, std::string *);

	public:
		Contact();
		~Contact();
		bool		isEmpty();
		bool		loadInfo();
		std::string	getFirstName();
		std::string	getLastName();
		std::string	getNickName();
		std::string	getPhoneNumber();
		std::string	getDarkestSecret();
		void		printShortDetails();
};

#endif
