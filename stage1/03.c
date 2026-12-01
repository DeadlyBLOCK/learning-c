// Digit tools - read an int, print how many digits it has, their sum, and the number reversed (1234 -> 4321) | learns: / and % tricks
#include <stdio.h>

int Digits(int num)
{
	int digits = 0;
	while(num != 0) {
		num = num / 10;
		digits++;
	}

	return digits;

}


int Sum(int num)
{

	

}

int main(void)
{

	int digit;

	printf("Enter digit: ");
	scanf("%d", &digit);

	printf("Digit is %d.\n", digit);

	int NumOfDigits = Digits(digit);

	int SumOfDigits = Sum(digit);

	printf("Number of digits: %d\n", numOfDigits);

	return 0;

}
