# ifndef WRONGANIMAL_HPP
# define WRONGANIMAL_HPP

# include <iostream>
# include <string>

class WrongAnimal
{
	protected:
		std::string	_type;
	
	public:
		WrongAnimal();
		WrongAnimal(WrongAnimal &other);
		WrongAnimal			&operator=(WrongAnimal &other);
		std::string		getType() const;
		void			makeSound() const;
		~WrongAnimal();
};

# endif