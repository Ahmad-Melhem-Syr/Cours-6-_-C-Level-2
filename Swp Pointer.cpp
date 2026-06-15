#include <iostream>
using namespace std;
void Temp(int* Num1, int* Num2)		   // p = &a  / *p = a
{
	int Temp;

	Temp = *Num1;
	*Num1 = *Num2;
	*Num2 = Temp;
}

int main()
{
	int Num1 = 10;
	int Num2 = 20;

	cout << " Befoe Swapping " << endl;

	cout << "Num1 = " << Num1 << endl;
	cout << "Num2 = " << Num2 << endl;

	Temp(&Num1, &Num2);

	cout << " After Swapping " << endl;

	cout << "Num1 = " << Num1 << endl;
	cout << "Num2 = " << Num2 << endl;
	
	return 0;
}