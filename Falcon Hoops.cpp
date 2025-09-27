// Name: Peach Reneau
// File Name: Falcon Hoops.cpp
// Date: 23 April 2025
// Program Description: This program reads, sorts, displays, 
//						and searches player strats in an 
//						imaginary sports game.

#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
using namespace std;

struct Player {
	string name;
	float gamesPlayed;
	float  fieldGoalsMade;
	float fieldGoalsAttempt;
	float threePointMade;
	float threePointAttempt;
	float freeThrowsMade;
	float freeThrowsAttempt;
	float fieldGoalPercent;
	float threePointPercent;
	float freeThrowPercent;
	float avgPointsPerGame;
};

int readData(Player[]);
void calculateStats(Player[], int);
void sortPlayers(Player[], int);
void displayStats(Player[], int);
void searchPlayer(Player[], int);

ifstream inFile;

int main() {
	Player players[13];
	bool searchPlay = true;
	bool searchTeam = true;
	string answer;
	string playerName;

	while (searchTeam) {
		int numOfPlayers = readData(players);
		calculateStats(players, numOfPlayers);
		sortPlayers(players, numOfPlayers);
		displayStats(players, numOfPlayers);

		cout << "Do you want to search any player? (y/n) ";
		getline(cin, answer);
		if (answer == "n")
			searchPlay = false;

		while (searchPlay) {
			searchPlayer(players, numOfPlayers);
			cout << "Do you want to search another player? (y/n) ";
			cin >> answer;
			if (answer == "n")
				searchPlay = false;
		}

		cout << "Would you like to search another team? (y/n) ";
		cin >> answer;
		if (answer == "n")
			searchTeam = false;
	}

	cout << "Good-bye.";
	
	return 0;
}

int readData(Player arr[]) {
	string fileName;
	string line;
	int i = 0;

	cout << "Please input the file name: ";
	getline(cin, fileName);
	inFile.open(fileName);

	if (!inFile) {
		cout << "Error!";
		return -1;
	}
	else {
		while (getline(inFile, line)) {
			getline(inFile, arr[i].name, ':');
			inFile >> arr[i].gamesPlayed;
			inFile >> arr[i].fieldGoalsMade;
			inFile >> arr[i].fieldGoalsAttempt;
			inFile >> arr[i].threePointMade;
			inFile >> arr[i].threePointAttempt;
			inFile >> arr[i].freeThrowsMade;
			inFile >> arr[i].freeThrowsAttempt;

			i++;
		}

		return i;
	}
}

void calculateStats(Player arr[], int numOfPlayers) {
	int i = 0;
	int twoPointsMade;

	while (i < numOfPlayers) {
		twoPointsMade = arr[i].fieldGoalsMade - arr[i].threePointMade;
		if (arr[i].fieldGoalsAttempt == 0)
			arr[i].fieldGoalPercent = 0;
		else
			arr[i].fieldGoalPercent = arr[i].fieldGoalsMade / arr[i].fieldGoalsAttempt;

		if (arr[i].threePointAttempt == 0)
			arr[i].threePointPercent = 0;
		else
			arr[i].threePointPercent = arr[i].threePointMade / arr[i].threePointAttempt;

		if (arr[i].freeThrowsAttempt == 0)
			arr[i].freeThrowPercent = 0;
		else
			arr[i].freeThrowPercent = arr[i].freeThrowsMade / arr[i].freeThrowsAttempt;

		if (arr[i].gamesPlayed == 0) {
			arr[i].avgPointsPerGame = 0;
		}
		else {
			arr[i].avgPointsPerGame = (twoPointsMade * 2 + arr[i].threePointMade * 3 + arr[i].freeThrowsMade) / arr[i].gamesPlayed;
		}

		i++;

	}
}

void sortPlayers(Player arr[], int numOfPlayers) {

	for (int i = 0; i < numOfPlayers - 1; i++)
	{
		int j, minPos = 0;
		for (j = 0; j < numOfPlayers - i; j++)
			if (arr[j].avgPointsPerGame < arr[minPos].avgPointsPerGame)
				minPos = j;
		swap(arr[j - 1], arr[minPos]);
	}
}

void displayStats(Player arr[], int numOfPlayers) {

	int i = 0;

	cout << fixed << setprecision(2);

	cout << setw(20) << "Name" << setw(10) << "FG%" << setw(10) << "TP%" <<
		setw(10) << "FT%" << setw(10) << "Average" << endl;
	cout << "---------------------------------------------------------------" << endl;
	while (i < numOfPlayers) {
		cout << setprecision(2) << setw(20) << arr[i].name << setw(10) << arr[i].fieldGoalPercent << setw(10) << arr[i].threePointPercent <<
			setw(10) << arr[i].freeThrowPercent << setw(10) << setprecision(1) << arr[i].avgPointsPerGame << endl;
		i++;
	}

}

void searchPlayer(Player arr[], int numOfPlayers) {
	int index = 0;
	int position = -1;
	bool found = false;
	string playerName;

	cout << "Enter the player name: ";
	getline(cin, playerName);

	while (index < numOfPlayers && !found) {
		if (arr[index].name == playerName) {
			found = true;
			position = index;
		}
		index++;
	}

	if (!found) {
		cout << "Player not found!";
	} else {
		cout << fixed << setprecision(2);

		cout << "Number of games played: " << arr[position].gamesPlayed << endl <<
			"Field goal %: " << arr[position].fieldGoalPercent << endl <<
			"Three pointer %: " << arr[position].threePointPercent << endl <<
			"Free throw %: " << arr[position].freeThrowPercent << endl <<
			"Average points per game: " << arr[position].avgPointsPerGame << endl;
	}
}


