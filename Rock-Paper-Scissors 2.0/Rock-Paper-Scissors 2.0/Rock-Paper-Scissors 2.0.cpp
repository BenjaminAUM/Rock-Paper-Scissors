// Rock-Paper-Scissors 2.0
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
	srand(time(0));

	char play_again;      //'y' or 'n'
	int user_wins = 0, computer_wins = 0, wins_needed, match_length;

	do
	{
		cout << "Enter an ODD match length (e.g., 3/5/7): ";         //User input...only ODD numbers should validate
		cin >> match_length;

		while (match_length <= 1 || match_length % 2 == 0)           //Validate User input. Confirm numbers are only ODD and not 0 or negative
		{
			cout << "Invalid input, retry an ODD match length (e.g., 3/5/7): ";
			cin >> match_length;
		}
		wins_needed = match_length + 1;
		cout << "Current score: " << user_wins << "-" << computer_wins << endl;
		cout << "Target score: " << wins_needed << endl;

		while (user_wins < wins_needed && computer_wins < wins_needed)
		{
			char user_move;
			cout << "Your move (r/p/s): ";                                                //User input...only (r/p/s) should validate
			cin >> user_move;

			while (user_move != 'r' && user_move != 'p' && user_move != 's')              //Validate User input. Confirms input is only (r/p/s)
			{
				cout << "Invalid input: please input (r/p/s) only : ";
				cin >> user_move;
			}
			int roll;
			roll = rand() % 3;                  //Rolls for computer's randomly generated input between 0-2
			char computer_move;
			if (roll == 0)
			{
				computer_move = 'r';
			}
			else if (roll == 1)
			{
				computer_move = 'p';
			}
			else
			{
				computer_move = 's';
			}
			cout << "Computer: " << computer_move << endl;

			if (user_move == computer_move)
			{
				cout << "Tie!" << endl;
			}
			else if (user_move == 'r' && computer_move == 's' || user_move == 'p' && computer_move == 'r' || user_move == 's' && computer_move == 'p')
			{
				user_wins = user_wins + 1;
				cout << "User wins the round!" << endl;

			}
			else
			{
				computer_wins = computer_wins + 1;
				cout << "Computer wins the round!" << endl;

			}
			cout << "Current score: " << user_wins << "-" << computer_wins << endl;
		}
		if (user_wins > computer_wins)
		{
			cout << "User wins the match!" << endl;
			cout << "Final score: " << user_wins << "-" << computer_wins << endl;
		}
		else
		{
			cout << "Computer wins the match!" << endl;
			cout << "Final score: " << user_wins << "-" << computer_wins << endl;
		}
		cout << "Play again? (y/n): ";
		cin >> play_again;

	} while (play_again == 'y' || play_again == 'Y');                     //Ends program if y or Y is not entered

	cout << "Good match!" << endl;
	cout << "Goodbye!" << endl;
	return 0;

}