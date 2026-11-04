#include "libft.h"
// #include <string.h>
// #include <stdio.h>

void	*ft_memset(void *b, int c, size_t len)
{
	// The memset() function writes len bytes of value c (converted to 
	// an unsigned char) to the string b.
	unsigned char	*ptr;

	ptr = b;
	while (len > 0)
	{
		*ptr = c;
		ptr++;
		len--;
	}
	// The memset() function returns its first argument. I am returning void pointer b,
	// because its the original memory address.
	return (b);
}