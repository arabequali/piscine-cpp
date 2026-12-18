#include "Zombie.hpp"


int	main(void)
{
		Zombie*	chroaldynHorde;
		int		index;
		int		number_in_horde;

		number_in_horde = 10;
		std::cout << "Testing to create a horde of " << number_in_horde << " zombies named Chroaldyn...\n";
		chroaldynHorde = zombieHorde(number_in_horde, "Chroaldyn");

		index = 0;
		while (index < number_in_horde)
		{
			chroaldynHorde->announce();
			chroaldynHorde++;
			index++;
		}
}
