#include<iostream>
using namespace std;
template<typename T>
class Array
{
	private:
		T arr[5];
		int n;

public:
	Array();
	void set(int index, T value);
	T get(int index);
	void print();
};
template<typename T>
Array<T>::Array()
{
	 n = sizeof(arr) / sizeof(arr[0]);
}
template<typename T>
void Array<T>::set(int index, T value)
{
	 
	if (index >= 0 && index < n)
	{
		arr[index] = value;
		index++;
	}
	else
	{
		cout << "index out of range" << endl;
	}
	
}

template<typename T>
T Array<T>:: get(int index)
{
	if (index >=0 && index < n)
	{
		return arr[index];
	}
	else
	{
		cout << "index out of range" << endl;
	}
}

template<typename T>
void Array<T>::print()
{
	cout << "entered values are:" << endl;
	for (int i = 0; i < n; i++)
	{
		cout << arr[i] << endl;
	}
}
int main()
{
	//int
	Array<int>A1;
	A1.set(0,1);
	A1.set(1,2);
	A1.set(2,3);
	A1.set(3,4);
	A1.set(4,5);
	A1.print();
cout << "the value is" << A1.get(2) << endl;

//double
Array<double>A2;
A2.set(0, 1000);
A2.set(1, 2000);
A2.set(2, 3000);
A2.set(3, 4000);
A2.set(4, 5000);
A2.print();
cout << "the value :" << A2.get(6) << endl;

//float
Array<float>A3;
A3.set(0, 1.2);
A3.set(1, 2.4);
A3.set(2, 3.6);
A3.set(3, 4.8);
A3.set(4, 6.0);
A3.print();
cout << "the value is" << A3.get(2) << endl;
}