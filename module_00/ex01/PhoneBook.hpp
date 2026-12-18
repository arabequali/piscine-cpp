#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP
# include "Contact.hpp"
# include <iostream>
# include <iomanip>
# include <deque>

class Contact;
class PhoneBook
{
	private:
		std::deque<Contact>	contacts;
		std::string	format_info(std::string info);

	public:
		Contact	create_contact(void);
		void	display_options(void);
		void	add(void);
		void	search(void);
};

#endif
