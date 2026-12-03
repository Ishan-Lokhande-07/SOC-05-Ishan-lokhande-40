#include<iostream>
using namespace std;

template<class T>

	T maxval(T a, T b)
	{
		if(a>b)
		{
			return a;
		}

		else
		{
			return b;
		}
	}

template<class T>

	T minval(T x, T y)
	{
		if(x<y)
		{
			return x;
		}

		else
		{
			return y;
		}
	}

template<class T>

	void swapval(T&c, T&d)
	{
		T temp;

		temp=d;
		c=d;
		c=temp;
	}

int main()
{
	cout<<"The maximum Value Is : "<<maxval(4,6)<<endl;

	cout<<"The maximun value is :"<<maxval(3.1, 3.2)<<endl;

	cout<<"The Minimun Value Is :"<<minval(5,9)<<endl;

	cout<<"the minimum value is :"<<minval(3.4, 4.6)<<endl;

	int c=20, d=58;

	swap(c, d);

	cout<<"  "<<c<<"    "<<d<<"\n";

	return 0;
}
