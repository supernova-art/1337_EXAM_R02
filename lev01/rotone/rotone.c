#include <unistd.h>


int main(int argc, char **argv)
{
	int i;
	int tmp;

	if(argc != 2)
	{
		write(1, "\n", 1);
		return 0;
	}
	i = 0;
	while(argv[1][i])
	{
		if((argv[1][i] >= 'A' && argv[1][i] <= 'Y') || (argv[1][i] >= 'a' && argv[1][i] <= 'y'))
		{
			tmp = argv[1][i] + 1;
			write(1, &tmp, 1);
		}
		else if(argv[1][i] == 'Z' || argv[1][i] == 'z')
		{
			if(argv[1][i] == 'Z')
				write(1, "A", 1);
			else
				write(1, "a", 1);
		}
		else
			write(1, &argv[1][i], 1);
		i++;
	}
	write(1, "\n", 1);
	return 0;
}
