#include <stdio.h>

int main()
{
	float fahrenheit, celcius;
	printf("masukkan angka fahrenheit : ");
	scanf("%f", &fahrenheit);
	printf("celcius : %.2f", (5.00/9.00)*(fahrenheit-32));
	return 0;
}
