#pragma	worning (disable : 4996);
#include <iostream>
#include <ctime>
using namespace std;

int main()
{
	time_t t = time(0);
	char* dt = ctime(&t);
	cout << "Local Data And Time : " << dt << endl;	 

	tm* gmtm = gmtime(&t);
	dt = asctime(gmtm);
	cout << "UTC Data And Time :" << dt << endl;

	time_t t = time(0);
	tm* New = localtime(&t);

	cout << "Year = " << New->tm_year + 1900 << endl;
	cout << "Month = " << New->tm_mon + 1 << endl;
	cout << "Day = " << New->tm_mday << endl;
	cout << "Hours = " << New->tm_hour << endl;
	cout << "Min = " << New->tm_min << endl;
	cout << "Secound = " << New->tm_sec << endl;

	cout << "Week Day = " << New->tm_wday << endl;
	cout << "Year Day = " << New->tm_yday << endl;
	cout << "Hours Day = " << New->tm_isdst << endl;
	
}