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
