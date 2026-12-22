#include "HumanB.hpp"

HumanB::HumanB(std::string name) : name(name)
{
	this->weapon = NULL;
}

void	HumanB::setWeapon(Weapon& weapon)
{
	this->weapon = &weapon;
}

void	HumanB::attack(void)
{
	if (this->weapon != NULL)
	{
		std::cout << this->name << " attacks with their ";
		std::cout << this->weapon->getType();
		std::cout << '\n';
	}
	else
		std::cout << this->name << " has no weapon...\n";
}
