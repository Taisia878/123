#include <iostream>
using namespace std;

class Student
{
	char* surname;
	char* name;
	int age;
public:
	Student(const char* n, const char* sn, int a)
	{
		
		name = new char[strlen(n) + 1];// !!! 
		strcpy_s(name, strlen(n) + 1, n); // копирование строк
		surname = new char[strlen(sn) + 1];
		strcpy_s(surname, strlen(sn) + 1, sn);
		age = a;
	}
	void Print()
	{
		cout << "Name: " << name << "\tSurname: " << surname << "\tAge: " << age << endl;
	}
	~Student() // destructor
	{
		cout << "Destructor\n";
		delete[] name;
		delete[] surname;
	}
};

int main()
{
	Student obj1("Oleg","Iordan",19);
	obj1.Print();
}