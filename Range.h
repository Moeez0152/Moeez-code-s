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


