#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

void LoadDataFrom(string FileName, vector <string>& vFileConect)
{
	fstream MyFile;
	MyFile.open(FileName, ios::in);
	if (MyFile.is_open())
	{
		string Line;
		while (getline(MyFile, Line))
		{
			vFileConect.push_back(Line);
		}
		MyFile.close();
	}
}
void SaveVectorToFile(string FileName, vector <string> vFileConect)
{
	fstream MyFile;
	MyFile.open(FileName, ios::out);
	if (MyFile.is_open())
	{
		for (string& Line : vFileConect)
		{
			if (Line != "")
			{
				MyFile << Line << endl;
			}
		}
		MyFile.close();
	}
}
void DeleteRecordFromFile(string FileName, string Record)
{
	vector <string> vFileRecord;
	LoadDataFrom("MyFile.txt", vFileRecord);
	for (string& Line : vFileRecord)
	{
		if (Line == Record)
		{
			Line = "";
		}
	}
	SaveVectorToFile("MyFile.txt", vFileRecord);
}
void PrintFileConect(string FileName)
{
	fstream MyFile;
	MyFile.open(FileName, ios::in);
	if (MyFile.is_open())
	{
		string Line;
		while (getline(MyFile, Line))
		{
			cout << Line << endl;
		}
		MyFile.close();
	}
}

int main()
{
	cout << "File Conect Delete Before" << endl << endl;
	PrintFileConect("MyFile.txt");

	DeleteRecordFromFile("MyFile.txt", "Ail");

	cout << "\nFile Conect Delete After" << endl << endl;
	PrintFileConect("MyFile.txt");
}