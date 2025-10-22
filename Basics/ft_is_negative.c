
#include <unistd.h>

void	is_negative(int n)
{
	char	neg;
	char	pos;

	neg = 'N';
	pos = neg + 2;
	if (n < 0)
	{
		write(1, &neg, 1);
	}
	else
	{
		write(1, &pos, 1);
	}
}
