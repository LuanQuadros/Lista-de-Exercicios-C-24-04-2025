#include <stdio.h>

int main ()
{
	float num1, num2, media, i;
	
	i=0;
	
	for (i; i<10; i++)
	{
		printf ("\nDigite o num1: ");
		scanf ("%f", &num1);
		
		printf ("\nDigite o num2: ");
		scanf ("%f", &num2);
		
		media = (num1+num2)/2;
		
		printf ("A media eh de %.2f\n", media);
	}
	return 0;
}
