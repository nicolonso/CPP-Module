# ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>

class Fixed
{
	private:
		int					_rawBits;
		static const int	_fractionalBits = 8;
	public:
		Fixed();
		Fixed( const int number );
		Fixed( const float number);
		Fixed(const Fixed &copy);
		Fixed	&operator=(const Fixed &other);
		int		getRawBits( void ) const;
		int		toInt( void ) const;
		float	toFloat( void ) const;
		void	setRawBits( int const raw ); 
		~Fixed();
};

std::ostream	&operator<<(std::ostream &out, const Fixed &other );

# endif