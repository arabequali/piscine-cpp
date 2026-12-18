#include <iostream>

int	main(int argc, char **argv)
{
	int	i;

	if (argc < 2)
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *\n";
		return (0);
	}

	i = 1;
	while (i < argc)
	{
		std::cout << argv[i];
		i++;
	}
	return (0);
}
