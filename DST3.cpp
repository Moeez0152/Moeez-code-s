#include<iostream>
using namespace std;
template<typename T>
class Comparator
{
private:
	T v1;
	T v2;

public:
	Comparator(T v1, T v2);
	bool isGreater();
	bool isLess();
	bool isEqual();

};
template<typename T>
Comparator<T>::Comparator(T v1, T v2)
{
	this->v1 = v1;
	this->v2 = v2;
}
template<typename T>
bool Comparator<T>::isGreater() 
{
	
	if (v1>v2)
	{
		return true;
	}
	else
	{
		return false;
	}
}
template<typename T>
bool Comparator<T>::isLess()
{

	if (v1 < v2)
	{
		return true;
	}
	else
	{
		return false;
	}
}
template<typename T>
bool Comparator<T>::isEqual()
{

	if (v1 == v2)
	{
		return true;
	}
	else
	{
		return false;
	}
}
int main()
{ 
	//int
	Comparator<int>C1(6, 3);
	cout << "is GREATER? (True=1/False=0) =" << C1.isGreater() << endl;
	cout << "is LESSER? (True=1/False=0) ="  << C1.isLess() << endl;
	cout << "is EQUAL? (True=1/False=0) =" << C1.isEqual() << endl;
	cout << "----------------------" << endl;
	//float
	Comparator<float>C2(2.3, 3.3);
	cout << "is GREATER? (True=1/False=0) =" << C2.isGreater() << endl;
	cout << "is LESSER? (True=1/False=0) =" << C2.isLess() << endl;;
	cout << "is EQUAL? (True=1/False=0) =" << C2.isEqual() << endl;
	cout << "----------------------" << endl;
	//double
	Comparator<double>C3(1000, 1000);
	cout << "is GREATER? (True=1/False=0) =" << C3.isGreater() << endl;
	cout << "is LESSER? (True=1/False=0) =" << C3.isLess() << endl;;
	cout << "is EQUAL? (True=1/False=0) =" << C3.isEqual() << endl;
}