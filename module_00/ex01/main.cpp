#include <iostream>
#include "PhoneBook.hpp"

int	main(void)
{
	PhoneBook		phone_book;
	std::string		user_input;
	bool			running;

	running = true;
	phone_book.display_options();
	while (running)
	{
			std::cin >> user_input;

			if (user_input == "ADD")
				phone_book.add();
			else if (user_input == "SEARCH")
				phone_book.search();
			else if (user_input == "EXIT")
				running = false;
	}
	return (0);
}
