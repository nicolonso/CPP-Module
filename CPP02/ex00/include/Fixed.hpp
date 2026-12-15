# ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>
# include <cstring>
# include <cstdlib>
# include <iomanip>
# include <string>

class Fixed
{
	private:
		int					_fixed_ptr;
		static const int	_fractional_bites = 8;
	public:
		Fixed();
		Fixed(const Fixed &copy); // Copy constructor
		Fixed &operator=(const Fixed &other); // Copy assignment operator overload
		int		getRawBits( void ) const;// returns the value of the fixed-point value
		void	setRawBits( int const raw ); // set the raw value 
		~Fixed();
	};

# endif