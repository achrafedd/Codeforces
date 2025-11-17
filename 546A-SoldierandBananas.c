#include <stdio.h>

int main()
{
	long k, n, w;
	long t;

	scanf("%ld %ld %ld", &k, &n, &w);
	t = (k * (((double)w / 2) * ((double)w + 1))) - n;
	printf("%ld\n", t > 0 ? t : 0);
	return (0);
}
