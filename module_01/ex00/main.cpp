#include "Zombie.hpp"

int	main(void)
{
		Zombie*	chroaldynZombie;

		std::cout << "Testing randomChump with Chroaldyn...\n";
		randomChump("Chroaldyn");

		std::cout << "\n\nTesting newZombie with Chroaldyn...\n";
		chroaldynZombie = newZombie("Chroaldyn");
		std::cout << "Calling announce() from the new zombie...\n";
		chroaldynZombie->announce();
}
