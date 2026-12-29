/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: becanals <becanals@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/11 22:23:44 by becanals          #+#    #+#             */
/*   Updated: 2026/12/29 17:38:05 by becanals         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

PhoneBook::PhoneBook()
{
	_newest_c = -1;
	std::clog << "PhoneBook created" << std::endl;
}

PhoneBook::~PhoneBook()
{
	std::clog << "PhoneBook destroyed" << std::endl;
}

static void	waitEnter()
{
	std::string	forget;

	std::cout << "Press enter to continue..." << std::endl;
	std::getline(std::cin, forget);
	std::system("clear");
}

static void	throwMessage(std::string str)
{
	std::cout << str << std::endl;
	waitEnter();
}

void	PhoneBook::AddContact()
{
	if (!_contacts[(_newest_c + 1) % 8].loadInfo())
		return (waitEnter());
	_newest_c++;
	_newest_c %= 8;
	throwMessage("Contact added successfully!");
}

void	PhoneBook::_printSummaryTable()
{
	int	j;

	std::cout << "Contacts Table:" << std::endl;
	for (int i = 0; i <= 7; i++)
	{
		j = (_newest_c - i);
		if (j < 0)
			j += 8;
		if (_contacts[j].isEmpty())
			break ;
		std::cout << i << ": ";
		_contacts[j].printShortDetails();
		std::cout << std::endl;
	}
}

void	PhoneBook::_printContactDetails(int i)
{
	std::cout << "     First Name: " << _contacts[i].getFirstName() << std::endl;
	std::cout << "      Last Name: " << _contacts[i].getLastName() << std::endl;
	std::cout << "      Nick Name: " << _contacts[i].getNickName() << std::endl;
	std::cout << "   Phone Number: " << _contacts[i].getPhoneNumber() << std::endl;
	std::cout << "Darkest Sectret: " << _contacts[i].getDarkestSecret() << std::endl;
}

void	PhoneBook::Search()
{
	int	idx;
	
	system("clear");
	if (_newest_c == -1)
		return (throwMessage("No Contacts yet!"));
	std::system("clear");
	_printSummaryTable();
	std::cout << std::endl << std::endl << "Select the contact index: ";
	std::cin >> idx;
	while (std::cin.fail())
	{
		if (std::cin.eof())
			return ;
		std::cout << "Please enter a valid integer!" << std::endl;
		std::cin.clear();
		std::cin.ignore(256, '\n');
		std::cin >> idx;
	}
	std::cin.ignore();
 	if (idx > 7 || _contacts[(_newest_c - idx + 8) % 8].isEmpty())
		return (throwMessage("Wrong index!"));
	system("clear");
	_printContactDetails((_newest_c - idx + 8) % 8);
	std::cout << std::endl;
	waitEnter();
}
