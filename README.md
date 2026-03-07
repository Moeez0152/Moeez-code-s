TASK1
#include<iostream>
using namespace std;
class shape
{
public:
	virtual int getarea() = 0;
	virtual void showarea() = 0;
};

class circle :public shape
{
public:
	int radius;

	circle(int r)
	{
		radius = r;
	}

	int getarea()
	{
		return 3.14*radius*radius;
	}
	void showarea()
	{
		cout << "the area of circle is:" << getarea() << endl;
	}
};

class rectangle :public shape
{
public:
	int length;
	int width;

rectangle(int len,int wid)
	{
		length=len;
		width = wid;
	}

	int getarea()
	{
		return length*width;
	}
	void showarea()
	{
		cout << "the area of rectangle is:" << getarea() << endl;
	}
};
int main()
{
	shape* S;
	S = new circle(5);
	S->getarea();
	S->showarea();
	delete S;
	S = new rectangle(2, 3);
	S->getarea();
	S->showarea();
	delete S;



}
TASK2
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

TASK3
#include<iostream>
#include<string>
using namespace std;
template <typename T>
class leaderboard
{
private:
	string name[100];
	T score[100];
	int count;

public:
	leaderboard()
	{
		 count = 0;

	}
	void addplayer(string n, T sc)
	{
		name[count] = n;
		score[count] = sc;
		count++;
	}

	void display()
		{
			for (int i = 0; i < count; i++)
			{
				cout << "player" << i + 1 << "name" << name[i] << " " << "score" << score[i] << endl;
			}

		}

		string getwinner()
		{
			int index;
			int temp;
			temp = score[0];
			for (int i = 0; i < 100; i++)
			{
				if (score[i] > temp) 
				{
					index = i;
				}
			}
			return name[index];
		}
	
};
	int main()
	{
		leaderboard<int>gameboard;
		gameboard.addplayer("Alice", 100);
		gameboard.addplayer("BOB", 99);
		gameboard.addplayer("JOHN", 150);
		cout << "list of player:"<< endl;
		gameboard.display();
		cout << "Wnner ="<<" " << gameboard.getwinner();


	}
TASK4
#include<iostream>
using namespace std;
int main()
{
	
	int arr[10];
	int n = sizeof(arr) / sizeof(arr[0]);
	cout << "enter values" << endl;
	int i = 0;
	while (i < n)
	{
		cin >> arr[i];
		i++;
	}
	i = 0;
	cout << "entered values are:" << endl;
		while (i<10)
	{
		cout << arr[i] << endl;
		i++;
	}
		i = 0;
		int key;
		cout << "enter the number you want to search:"  ;
		cin >> key;
		
		while (i < n)
		{
			if (arr[i]==key)
			{
				cout << arr[i] <<" " << "is at " << i << "index" << endl;
				break;
			}
			else 
			{
				i++;
			}
		}
		if (key != arr[i])
		{
			return -1;
		}


}
TASK5
#include<iostream>
using namespace std;
int main()
{
		int arr[10];
	int n = sizeof(arr) / sizeof(arr[0]);
	int low = 0;
	int high = n - 1;
	int mid = 0;
	cout << "enter values" << endl;
	int i = 0;
	while (i < n)
	{
		cin >> arr[i];
		i++;
	}
	i = 0;
	cout << "entered values are:" << endl;
		while (i<10)
{
	cout << arr[i] << endl;
		i++;
}
		i = 0;
		int key;
		cout << "enter the number you want to search:"  ;
		cin >> key;
		while (low <= high)
		{
			mid = (low + high) / 2;
			if (arr[mid] == key)
			{
				cout <<key<<"" << "is at " << mid << "\tindex";
				break;
			}
			else if (key < arr[mid])
			{
				high = mid - 1;
			}
			else
			{
				low = mid + 1;
			}
		}
		if (low > high)
		{
			return -1;
		}
}

TASK6
#include<iostream>
using namespace std;
template <typename T>
class Counter
{
private:
	T value;
public:
	Counter(T v);
		void increment();
	T getValue();
};
template <typename T>
Counter<T>::Counter(T v)
{
	value = v;
}
template <typename T>
void Counter<T>::increment()
	{
	value++;
	}
template <typename T>
T Counter<T>::getValue()
{
	return value;
}

int main()
{
	//int
	Counter<int>int_counter(4);
	int_counter.increment();
	cout << "incremented value is:" << int_counter.getValue();
	cout << endl;
	int_counter.increment();
	cout << "incremented value is:" << int_counter.getValue()<<endl;
	cout << endl;
	//double
	Counter<double>double_counter(1000);
	double_counter.increment();
	cout << "incremented value is:" << double_counter.getValue() << endl;
	double_counter.increment();
	cout << "incremented value is:" << double_counter.getValue() << endl;

	cout << endl;
	//float
	Counter<float>float_counter(3.22);
	float_counter.increment();
	cout << "incremented value is:" << float_counter.getValue()<<endl;
    float_counter.increment();
	cout << "incremented value is:" << float_counter.getValue();
}

//TASK6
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

//TASK7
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

//TASK8
#include<iostream>
using namespace std;
template <typename T>
class Range
{
private:
	T maxval;
	T minval;

public:
	Range(T max, T min);
	bool contains(T value);

};
template<typename T>
Range<T>::Range(T min, T max)
{
	maxval = max;
	minval = min;
}
template<typename T>
bool Range<T>:: contains(T value)
{
	if (value >= minval && value <= maxval)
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
	Range<int>R1(100, 900);
	cout << "value lies in range (TRUE=1/FALSE=0) =" << R1.contains(500) << endl;

	//double
	Range<double>R2(100000, 5000000);
	cout << "value lies in range (TRUE=1/FALSE=0) =" << R2.contains(500000) << endl;

	//char
	Range<char>R3('A', 'K');
	cout << "value lies in range (TRUE=1/FALSE=0) =" << R3.contains('D') << endl;
}
TASK9
//Range header file
#pragma once
#include<iostream>
using namespace std;
template<typename T>
class Range
	{
	private:
		T maxval;
		T minval;

	public:
		Range(T max, T min);
		bool contains(T value);

	};
//Range cpp file
#include "Range.h"
template<typename T>
Range<T>::Range(T min, T max)
{
	maxval = max;
	minval = min;
}
template<typename T>
bool Range<T>::contains(T value)
{
	if (value >= minval && value <= maxval)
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
	Range<int>R1(100, 900);
	cout << "value lies in range (TRUE=1/FALSE=0) =" << R1.contains(500) << endl;

	//double
	Range<double>R2(100000, 5000000);
	cout << "value lies in range (TRUE=1/FALSE=0) =" << R2.contains(500000) << endl;

	//char
	Range<char>R3('A', 'K');
	cout << "value lies in range (TRUE=1/FALSE=0) =" << R3.contains('D') << endl;
}
