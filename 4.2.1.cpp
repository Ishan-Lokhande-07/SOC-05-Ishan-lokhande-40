#include<iostream>
using namespace std;

class Person
{
	private:

	string name;
	int age;

	public:

	void accept()
	{
		cout<<"Enter Name : ";
		cin>>name;

		cout<<"Enter Age : ";
		cin>>age;
	}

	void display()
	{
		cout<<"The name is : "<<name<<endl;
		cout<<"THe Age Is : "<<age<<endl;
	}
};

class Doctor: public Person
{
	private:

	string job;

	public:

	void getdata()
	{
		cout<<"Enter Job Name : ";
		cin>>job;
	}

	void display()
	{
		cout<<"The person Job Is : "<<job<<endl;
	}
};

int main()
{
	Person p;
	Doctor d;
	p.accept();
	d.getdata();
	p.display();
	d.display();

	return 0;
}
