#include <unistd.h>

int main(int argc, char **argv)
{
	int i = 0;
	int moves;

	if(argc != 2)
	{
		write(1, "\n", 1);
		return 0;
	}
	while(argv[1][i])
	{
		if((argv[1][i] >= 65 && argv[1][i] <= 90) || (argv[1][i] >= 97 && argv[1][i] <= 122))
		{
			if(argv[1][i] >= 65 && argv[1][i] <= 90)
				moves = argv[1][i] - 'A' + 1;
			else
				moves = argv[1][i] - 'a' + 1;
		}
		else
			moves = 1;
		while(moves > 0)
		{
			write(1, &argv[1][i], 1);
			moves--;
		}
		i++;
	}
	write(1, "\n", 1);
	return 0;
}
