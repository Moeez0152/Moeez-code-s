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