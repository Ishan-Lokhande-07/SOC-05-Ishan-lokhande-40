#include<iostream>
using namespace std;

class Calculator
{
	private:

	int num;

	public:

	int add(int a, int b)
	{
		return a+b;
	}

	int add(int a, int b, int c)
	{
		return a+b+c;
	}

};

int main()
{
	Calculator cal;
	cout<<"Addition on 2 numbers is : "<<cal.add(2,4)<<endl;
	cout<<"Addition of 3 numbers is : "<<cal.add(3,5,8)<<endl;

	return 0;
}

