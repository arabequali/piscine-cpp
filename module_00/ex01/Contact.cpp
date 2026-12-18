#include "Contact.hpp"

Contact::Contact(){}

std::string	Contact::get_first_name(void)
{
	return (this->first_name);
}

std::string	Contact::get_last_name(void)
{
	return (this->last_name);
}

std::string	Contact::get_nickname(void)
{
	return (this->nickname);
}

int			Contact::get_number(void)
{
	return (this->number);
}

void	Contact::set_first_name(std::string name)
{
	this->first_name = name;
}

void	Contact::set_last_name(std::string name)
{
	this->last_name = name;
}

void	Contact::set_nickname(std::string name)
{
	this->nickname = name;
}

void	Contact::set_number(int number)
{
	this->number = number;
}

int	Contact::ask_number(void)
{
	int		number;
	bool	answered;

	answered = false;
	while (not answered)
	{
		std::cout << "\nContact phone number: ";
		std::cin >> number;
		if (number < 1000000000)
			answered = true;
	}
	return (number);
}
