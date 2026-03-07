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
				cout <<key<<"\tis at " << mid<<"\tindex";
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