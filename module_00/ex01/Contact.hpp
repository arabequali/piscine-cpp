#ifndef CONTACT_HPP
# define CONTACT_HPP

# include <string>
# include <iostream>

class Contact
{
	private:
			std::string	first_name;
			std::string	last_name;
			std::string	nickname;
			int		number;

	public:
			Contact();

			std::string	get_first_name(void);
			std::string	get_last_name(void);
			std::string	get_nickname(void);
			int			get_number(void);

			void		set_first_name(std::string name);
			void		set_last_name(std::string name);
			void		set_nickname(std::string name);
			void		set_number(int number);

			int			ask_number(void);
};

#endif
