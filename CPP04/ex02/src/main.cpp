/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nalfonso <nalfonso@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 15:05:34 by nalfonso          #+#    #+#             */
/*   Updated: 2026/12/23 14:15:34 by nalfonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Animal.hpp"
# include "Dog.hpp"
# include "Cat.hpp"

/* int main()
{
	const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();

	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;

	i->makeSound(); //will output the cat sound!
	j->makeSound();
	meta->makeSound();

	delete meta;
	delete i;
	delete j;
	
	return 0;
} */


int main()
{
	//Animal	animal;
	
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	
	delete j;//should not create a leak
	delete i;
	
	Animal* animals[6];

	animals[0] = new Dog();
	animals[1] = new Dog();
	animals[2] = new Dog();
	animals[3] = new Cat();
	animals[4] = new Cat();
	animals[5] = new Cat();
	
	for (int i = 0; i < 6; i++)
		delete animals[i];
	
	return 0;
}
