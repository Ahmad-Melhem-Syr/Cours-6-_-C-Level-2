#include <iostream>
#include <vector>
using namespace std;


void ReadNumber(vector <int>& vNumber)
{
	char ReadMore = 'Y';
	int Numbers = 0;

	do
	{
		cout << " Please Enter a Number Vector ? " << endl;
		cin >> Numbers;
		vNumber.push_back(Numbers);

		cout << "Do You Want To Read More Numbers ? Y/N ? " << endl;
		cin >> ReadMore;

	} while (ReadMore == 'Y' || ReadMore == 'y');

}

void PrintVectorNumber(vector <int> &vNumber)
{

	cout << "\n Numbers Vector is : ";

	for (int i : vNumber)
	{
		cout << i << " ";
	}
	cout << endl;
}
int main()
{
	vector <int> vNumber;
	ReadNumber(vNumber);
	PrintVectorNumber(vNumber);
	return 0;
}

