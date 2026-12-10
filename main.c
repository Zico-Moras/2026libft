#include <stdio.h>
#include "libft.h"
#include <ctype.h>

int	main()
{
	printf("%d\n", ft_isascii(256));
	printf("%d\n", isascii(256));
	printf("%d\n", ft_isascii(300));
	printf("%d\n", isascii(300));
}
