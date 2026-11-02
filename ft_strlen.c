// #include <stdio.h>
// #include <string.h>

int	ft_strlen(char *s)
{
	int	i;

	i = 0;
	while (s[i] != '\0')
		i++;
	return (i);
}

/* int	main(void)
{
	int x = ft_strlen("Hello");
	int y = strlen("Hello");
	printf("%d\n", x);
	printf("%d\n", y);
	x = ft_strlen(NULL);
	y = ft_strlen(NULL);
	printf("%d\n", y);
	printf("%d\n", x);
} */