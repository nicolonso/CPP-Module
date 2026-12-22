/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nalfonso <nalfonso@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 11:04:55 by nalfonso          #+#    #+#             */
/*   Updated: 2026/12/22 11:16:54 by nalfonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "ClapTrap.hpp"

int main()
{
	ClapTrap player_00("Batman");
	ClapTrap player_01(player_00);
	ClapTrap player_02;
	
	player_02 = player_00;
	player_00.takeDamage(5);
	player_00.attack("Joker");
	player_00.beRepaired(5);
	return 0;
}
