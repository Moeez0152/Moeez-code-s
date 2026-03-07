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