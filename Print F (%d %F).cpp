#include <iostream>
using namespace std;

int main()
{
	int X = 10, Y = 20, Z = 30;

	printf("Precision Specification Of %d \n", X);
	printf("Precision Specification Of %d \n", Y);
	printf("Precision Specification Of %d \n", Z);
	printf("Precision Specification Of %d \n", X + Y + Z);

	printf("Precision Specification Of Number 1 : %d + Number 2 : %d = %d \n", X , Y , X + Y);

	float PI = 3.14159;

	printf("Precision Specification Of %.*f \n", 1, PI);
	printf("Precision Specification Of %.*f \n", 2, PI);
	printf("Precision Specification Of %.*f \n", 3, PI);
	printf("Precision Specification Of %.*f \n", 4, PI);

	double A = 12.45;

	printf("Precision Specification Of %.3f \n", A);
	printf("Precision Specification Of %.5f \n", A);

	return 0;
}