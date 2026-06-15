#include <iostream>
#include <vector>
using namespace std;


struct stEmployee
{
	string FirstName;
	string LastName;
	int Salary;
};

void ReadstEmployee(vector <stEmployee> &vEmployee)
{
	stEmployee TempEmployee;
	char ReadMore = 'Y';

	do
	{
		cout << " Plase Enter Employee ? " << endl << endl;
		 cout << " First Name : " , cin >> TempEmployee.FirstName;
		 cout << " Last Name : ", cin >> TempEmployee.LastName;
		 cout << " Salary : ", cin >> TempEmployee.Salary;

		vEmployee.push_back(TempEmployee);

		cout << "Do You Want To Read More Employee ? Y/N ? " << endl;
		cin >> ReadMore;

	} while (ReadMore == 'Y' || ReadMore == 'y');
}

void PrintvEmloyee(vector <stEmployee> &vEmployee)
{

	cout << "____________________" << endl << endl;

	for (stEmployee i : vEmployee)
	{
		cout << " First Name : " << i.FirstName << endl;
		cout << " Last Name : " << i.LastName << endl;
		cout << " Salary : " << i.Salary << endl;

		cout << endl;
	}
	cout << endl;
}
int main()
{
	vector <stEmployee> vEmployee;
	ReadstEmployee(vEmployee);
	PrintvEmloyee(vEmployee);
}