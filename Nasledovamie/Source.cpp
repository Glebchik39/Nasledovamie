#include <iostream>
#include <string>
using namespace std;

class Human
{
protected:
	string name;
	int age;
public:
	Human() {};
	Human(string n, int a) 
	{
		name = n;
		age = a;
	}
	void Print()
	{
		cout << "Name: " << name << "Age: " << age << endl;
	}


};

class Student :public Human
{
	int year;
	double Average;
public:
	Student(){}
	Student(string n, int a, int y, double Av)
	{
		name = n;
		age = a;
		year = y;
		Average = Av;
	}
	void Print()
	{
		Human::Print();
		cout << "Year: " << year << endl;
		cout << "Average: " << Average << endl;
	}
};

int main()
{

}