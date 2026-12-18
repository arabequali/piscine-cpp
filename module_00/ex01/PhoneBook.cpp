#include "PhoneBook.hpp"

void	PhoneBook::display_options(void)
{
	std::cout << "Options:\n";
	std::cout << "- ADD -> add a new contact\n";
	std::cout << "- SEARCH -> display your contacts\n";
	std::cout << "- EXIT -> exit the program\n";
}

std::string	PhoneBook::format_info(std::string info)
{
	int			c;
	std::string	formatted_info;

	formatted_info = "";
	if (info.length() > 10)
	{
		for (c = 0; c != 9; c++)
		{
			formatted_info += info[c];
		}
		formatted_info += ".";
		return (formatted_info);
	}
	return (info);
}

Contact	PhoneBook::create_contact(void)
{
	Contact		new_contact;
	std::string	first_name;
	std::string	last_name;
	std::string	nickname;
	int			phone_number;

	std::cout << "Contact first name: ";
	std::cin >> first_name;

	std::cout << "\nContact last name: ";
	std::cin >> last_name;

	std::cout << "\nContact nickname: ";
	std::cin >> nickname;

	phone_number = new_contact.ask_number();

	new_contact.set_first_name(first_name);
	new_contact.set_last_name(last_name);
	new_contact.set_nickname(nickname);
	new_contact.set_number(phone_number);

	return (new_contact);
}

void	PhoneBook::add(void)
{
	Contact	new_contact;

	new_contact = this->create_contact();
	if (this->contacts.size() >= 8)
		this->contacts.pop_front();
	this->contacts.push_back(new_contact);
	this->display_options();
}

void	PhoneBook::search(void)
{
	int	index;
	std::string	formatted_fname;
	std::string	formatted_lname;
	std::string	formatted_nname;

	std::cout << "|     Index|First Name| Last Name|  Nickname|\n";
	index = 0;
	while (index < this->contacts.size())
	{
		formatted_fname = this->format_info(this->contacts.at(index).get_first_name());
		formatted_lname = this->format_info(this->contacts.at(index).get_last_name());
		formatted_nname = this->format_info(this->contacts.at(index).get_nickname());
		std::cout << "|" << std::setw(10) << index + 1;
		std::cout << "|" << std::setw(10) << formatted_fname;
		std::cout << "|" << std::setw(10) << formatted_lname;
		std::cout << "|" << std::setw(10) << formatted_nname << "|\n";
		index++;
	}
	std::cout << "\nWhich contact informations would you like to display: ";
	std::cin >> index;

	if (index < 1)
		std::cout << "\nIndex too low for your contact list!\n";
	else if (index > this->contacts.size())
		std::cout << "\nIndex too high for your contact list!\n";
	else
	{
		std::cout << "\n\nContact first name: " << this->contacts.at(index - 1).get_first_name();
		std::cout << "\n\nContact last name: " << this->contacts.at(index - 1).get_last_name();
		std::cout << "\n\nContact nickname: " << this->contacts.at(index - 1).get_nickname();
		std::cout << "\n\nContact phone number: " << this->contacts.at(index - 1).get_number() << "\n\n";
	}
}
