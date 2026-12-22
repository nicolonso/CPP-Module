/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nalfonso <nalfonso@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 11:04:55 by nalfonso          #+#    #+#             */
/*   Updated: 2026/12/22 11:56:58 by nalfonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "ClapTrap.hpp"
# include "ScavTrap.hpp"

int main()
{
	ScavTrap player_00("Batman");
	ScavTrap player_01(player_00);
	ScavTrap player_02;
	
	player_02 = player_00;
	player_00.takeDamage(5);
	player_00.attack("Joker");
	player_00.beRepaired(5);
	player_00.guardGate();

	return 0;
}
