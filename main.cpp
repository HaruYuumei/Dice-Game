#include <stdio.h>
#include <iostream>
#include <ctime>
#include <math.h>

using namespace std;


int main()
{
	srand(time(nullptr));
	const int minValue = 1;
	const int maxValue = 6;
	const int win = 7;

	int playerDiceOne = 0;
	int playerDiceTwo = 0;
	int playerInput;

	int computerDiceOne = 0;
	int computerDiceTwo = 0;


	cout << endl;
	cout << endl;
	cout << "WELCOME TO THE DICE GAME!" << endl;
	cout << endl;
	cout << endl;
	cout << "Game Rule: Roll 2 dices with 6 sides, whoever get a 7 wins!" << endl;
	cout << endl;
	cout << endl;
	cout << endl;
	while (true)
	{
		cout << "Type 1 to roll the dices:" << endl;
		cin >> playerInput;

		playerDiceOne = (rand() % (maxValue - minValue + 1)) + minValue;
		playerDiceTwo = (rand() % (maxValue - minValue + 1)) + minValue;
		cout << "Player Rolls:" << endl;
		cout << "Dice 1: " << playerDiceOne << endl;
		cout << "Dice 2: " << playerDiceTwo << endl;
		
		int playerResult = playerDiceOne + playerDiceTwo;
		cout << "Result: " << playerResult << endl;
		cout << endl;


		computerDiceOne = (rand() % (maxValue - minValue + 1)) + minValue;
		computerDiceTwo = (rand() % (maxValue - minValue + 1)) + minValue;
		cout << "Computer Rolls:" << endl;
		cout << "Dice 1: " << computerDiceOne << endl;
		cout << "Dice 2: " << computerDiceTwo << endl;

		int computerResult = computerDiceOne + computerDiceTwo;
		cout << "Result: " << computerResult << endl;

		//no one wins
		if (playerResult != win && computerResult != win) {
			cout << endl;
			cout << "Nobody wins!" << endl;
			cout << endl;
		}
		//player wins
		else if (playerResult == win && computerResult != win) {
			cout << endl;
			cout << "Congratulations, YOU WIN!" << endl;
			cout << endl;
			break;
		}
		//computer wins
		else if (computerResult == win && playerResult != win) {
			cout << endl;
			cout << "Computer Wins!" << endl;
			cout << endl;
			break;
		}
		//both wins
		else if (computerResult == win && playerResult == win) {
			cout << endl; 
			cout << "DRAW! no one wins!" << endl;
			cout << endl;
		}
	}
	


	return 0;
}