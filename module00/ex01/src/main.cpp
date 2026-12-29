/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: becanals <becanals@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/08 21:23:16 by becanals          #+#    #+#             */
/*   Updated: 2026/12/29 17:32:08 by becanals         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"
#include "PhoneBook.hpp"
#include <iostream>
#include <string>
#include <cstdio>

void	print_help();
void	print_welcome();

int main()
{
	freopen("directory_log", "w", stderr);

	PhoneBook	d;
	std::string	input;

	print_welcome();
	while (1)
	{
		while (input.empty() && std::cin)
		{
			std::cout << "Waiting for comand: ";
			std::getline(std::cin, input);
		}
		if (input == "EXIT" || !std::cin)
		{
			system("clear");
			std::cout << "See you soon! :)" << std::endl;
			break ;
		}
		else if (input == "ADD")
			d.AddContact();
		else if (input == "SEARCH")
			d.Search();
		else 
			print_help();
		input.clear();
	}
}

void	print_help()
{
	system("clear");
	std::cout << "invalid input, try again!" << std::endl << std::endl;
	std::cout << "List of valid commands:" << std::endl;
	std::cout << "ADD - to add a new contact" << std::endl;
	std::cout << "SEARCH - to search all current contacts" << std::endl;
	std::cout << "EXIT - to exit the program" << std::endl;
}

void	print_welcome()
{
	system("clear");
	std::cout << "--- W E L C O M E   T O  T H E   B E S T   P H O N E B O O K! ---" <<
		std::endl << std::endl;
}
