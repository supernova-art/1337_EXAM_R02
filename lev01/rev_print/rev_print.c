#include <unistd.h>


size_t ft_strlen(char *str)
{
	size_t i;

	i= 0;
	while(str[i])
		i++;
	return i;
}

int main(int argc , char **argv)
{

	size_t i;
	int j;

	j = 0;
	if(argc != 2)
		return 0;
	i = ft_strlen(argv[1]);
	while(i > 0)
	{
		i--;
		write(1, &argv[1][i], 1);
	}
	write(1, "\n", 1);
}
