#include<iostream>
using namespace std;

class Person
{
	public:

	virtual void playing()
	{
		cout<<"He is playing GTA 6 ";
	}
};

class Student: public Person
{
	public:

	void playing()
	{
		cout<<"He is playing most toxic game in world 'Valorant' ";
	}
};

int main()
{
	Person *ptr;

	Student s;

	ptr=&s;

	ptr->playing();

	return 0;
}
