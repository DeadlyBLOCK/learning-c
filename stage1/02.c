// FizzBuzz - print 1 to 100, Fizz for multiples of 3, Buzz for 5, FizzBuzz for both; then let the user pick the range | learns: modulo, if/else order
#include <stdio.h>

int main(void)
{

	int i;
	int j;

	printf("Chose range: Number 1: ");
	scanf("%d", &i);
	printf("Chose range: Number 2: ");
	scanf("%d", &j);

	for (;i <= j; i++) {

		if (i % 5 == 0 && i % 3 == 0) {
			printf("%d - FizzBuzz\n", i);
		}
		else if (i % 3 == 0) {
			printf("%d - Fizz\n", i);
		}
		else if (i % 5 == 0) {
			printf("%d - Buzz\n", i);
		}
		else {
			printf("%d\n", i);
		}

	}
	return 0;
}
