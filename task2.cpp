#include<iostream>
using namespace std;
template <typename T>
class calculator
{
private:
	T num1;
	T num2;

public:
	calculator(T nu1, T nu2)
	{
		num1 = nu1;
		num2 = nu2;
	}
	T sum()
	{
		return num1 + num2;
	}
	T subtract()
	{
		return num1 - num2;
	}
	T multiply()
	{
		return num1 * num2;
	}
	T divide()
	{
		return num1 / num2;
	}
	void display()
	{
		cout << "sum " << "" << "=" << sum() << endl;
		cout << "subtraction " << "" << "=" << subtract() << endl;
		cout << "multiplication " << "" << "=" << multiply() << endl;
		cout << "division " << "" << "=" << divide() << endl;
	}
};
int main()
{
	calculator <int> C1(2, 3);
	calculator <float> C2(3.2, 3.1);
	calculator <double> C3(4000, 2000);

	cout << "result is" << endl;
	C1.display();
	cout << "----------------------" << endl;
	cout << "result is" << endl;
	C2.display();
	cout << "----------------------" << endl;
	cout << "result is" << endl;
	C3.display();
	
	
}