// Name: Peach Reneau
// File Name: prog2.cpp
// Date: Sept 25, 2025
// Program Description: Simulates one-handed solitaire, importing the cards
// from an outside document.

#include <iostream>
#include <fstream>
#include <string>
#include "cards.h"

using namespace std;


int main() {

	Card* head = NULL;

	ifstream myFile;

	myFile.open("deck1.txt");

	if (!myFile.is_open()) {
		cout << "Error: Could not open deck1.txt" << endl;
		return 1; 
	}

	char rank;
	char next;
	char suit;

	int numOfCards = 0;

	while (!myFile.eof()) {
	
		if (numOfCards < 4) {	// fills hand if less than 4 cards remain
			for (numOfCards; numOfCards < 4; numOfCards++) {

				myFile.get(rank);
				myFile.get(next);

				head->insertCard(rank, suit, head); // inserts card
				
			}
		} else {	// adds one card
			
			myFile.get(rank);
			myFile.get(suit);

			head->insertCard(rank, suit, head); // inserts card
			numOfCards++;
		}
		
		bool sameSuit = head->areFirstAndFourthSameSuit();
		bool sameRank = head->areFirstAndFourthSameRank();

		while (sameSuit || sameRank) {
			if (sameSuit) {
				head->deleteSecondAndThird();
				numOfCards -= 2;
				bool sameSuit = head->areFirstAndFourthSameSuit();
				bool sameRank = head->areFirstAndFourthSameRank();
			} else if (sameRank) {
				head->deleteFirstFour(head);
				numOfCards -= 4;
				bool sameSuit = head->areFirstAndFourthSameSuit();
				bool sameRank = head->areFirstAndFourthSameRank();
			}
	
		}

		// head->printCards(numOfCards);
	}

	return 0;
}


