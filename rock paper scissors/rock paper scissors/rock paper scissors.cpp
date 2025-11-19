// rock paper scissors
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;

int main()
{
	srand(time(0));
	string user, computer;
	string user1, user2, user3;
	user1 = "rock";
	user2 = "paper";
	user3 = "scissors";
	cout << "rock, paper or scissors? ";           // user Input
	cin >> user;

	int r = rand() % 3;

	if (r == 0)        // computer inputs
	{
		computer = "rock";
	}
	else if (r == 1)
	{
		computer = "paper";
	}
	else
	{
		computer = "scissors";
	}

	if (user == computer)
		{
			cout << "its a tie!" << endl;
			cout << "------------------------------------" << endl;
		}
	else if (user == "rock")
	    {
		  if (computer == "scissors")
		     {
			      cout << "You chose " << user << endl;
			      cout << "Computer chose " << computer << endl;
			      cout << "User Wins!" << endl;
		     }
		  else
		     {
			      cout << "You chose " << user << endl;
			      cout << "Computer chose " << computer << endl;
			      cout << "Computer Wins!" << endl;
		     }
	    }
	else if (user == "paper")
		{
			if (computer == "rock")
			{
				cout << "You chose " << user << endl;
				cout << "Computer chose " << computer << endl;
				cout << "User Wins!" << endl;
				cout << "------------------------------------" << endl;
			}
			else
			{
				cout << "You chose " << user << endl;
				cout << "Computer chose " << computer << endl;
				cout << "Computer Wins!" << endl;
				cout << "------------------------------------" << endl;
			}
		}
    else if (user == "scissors")
		{
			if (computer == "paper")
			{
				cout << "You chose " << user << endl;
				cout << "Computer chose " << computer << endl;
				cout << "User Wins!" << endl;
				cout << "------------------------------------" << endl;
			}
			else
			{
				cout << "You chose " << user << endl;
				cout << "Computer chose " << computer << endl;
				cout << "Computer Wins!" << endl;
				cout << "------------------------------------" << endl;
			}
		}
	else
		{
			cout << "Invalid input" << endl;
			cout << "------------------------------------" << endl;
		}
	return 0;
	}
	
