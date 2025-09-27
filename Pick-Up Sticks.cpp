// Name: Peach Reneau
// File Name: Pick=Up Sticks.cpp
// Date: 5 February, 2025
// Program Description: A program for playing pick-up-sticks with a computer.

#include <iostream>
using namespace std;

int main() {

	int totalSticks;
	int sticksRemain;
	int userSticks;
	int compSticks;

	cout << "How many matchsticks would you like to begin with? "; //Input number of sticks
	cin >> totalSticks;
	cout << endl;

	while (totalSticks < 5 || totalSticks > 30) { //Re-input sticks if initial number wasn't allowed.
		cout << "You must begin with 5-30 sticks! Enter again: ";
		cin >> totalSticks;
	}
	while (totalSticks > 1) {
		for (int count = totalSticks; count > 0; count--) { //Makes stick art
			cout << "|";
		}
		cout <<  endl << "How many sticks do you want to pick(1 - 3) ? "; // Input pick up sticks
		cin >> userSticks;
		totalSticks -= userSticks;
		cout << endl;
		for (int countTwo = totalSticks; countTwo > 0; countTwo--) {
				cout << "|";
			}
		if (totalSticks % 4 == 0) { // Computer picks up sticks.
				compSticks = 3;
			}
		else if (totalSticks % 4 == 1 || totalSticks % 4 == 2) {
				compSticks = 1;
			}
		else {
				compSticks = 2;
			}
		totalSticks -= compSticks;
		cout << endl << "The computer picks " << compSticks << "." << endl;
	}
	
	if (totalSticks == 1) { // Lists winner
		cout << "|" << endl << "The computer wins. Hooray!";
	}
	else {
		cout << "You win. Hooray!";
	}



	
}