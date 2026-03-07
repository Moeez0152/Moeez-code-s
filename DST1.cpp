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
