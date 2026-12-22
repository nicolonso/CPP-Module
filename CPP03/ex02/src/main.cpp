/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nalfonso <nalfonso@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 11:04:55 by nalfonso          #+#    #+#             */
/*   Updated: 2026/12/22 13:05:18 by nalfonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "ClapTrap.hpp"
# include "ScavTrap.hpp"
# include "FragTrap.hpp"

int main()
{
	FragTrap player_00("Batman");
	FragTrap player_01(player_00);
	FragTrap player_02;
	
	player_02 = player_00;
	player_00.takeDamage(5);
	player_00.attack("Joker");
	player_00.beRepaired(5);
	player_00.highFivesGuys();

	return 0;
}
