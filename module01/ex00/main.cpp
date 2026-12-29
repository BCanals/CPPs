/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: becanals <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 19:01:54 by becanals          #+#    #+#             */
/*   Updated: 2026/12/29 19:38:26 by becanals         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
Zombie* newZombie(std::string name);
void randomChump(std::string name);

int	main()
{
	Zombie *zombie;
	std::cout << "calling randomChump()" << std::endl;
	randomChump("rand");
	std::cout << "calling newZombie()" << std::endl;
	zombie = newZombie("new");
	std::cout << "making new Zombie announce" << std::endl;
	zombie->announce();
	std::cout << "cleaning up new Zombie" << std::endl;
	delete(zombie);

	return 0;
}
