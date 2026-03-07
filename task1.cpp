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