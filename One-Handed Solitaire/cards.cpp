// Name: Peach Reneau
// File Name: cards.cpp
// Date: 25 September, 2025
// Program Description: Creates a self-referential Card structure to
// implement as a linked list


#include <iostream>
#include "cards.h"

using namespace std;

	void Card::insertCard(char rankX, char suitX, Card* head) { // inserts card at beginning
		Card* pnew = new Card;
		pnew->rank = rankX;
		pnew->suit = suitX;
		pnew->next = head;
		head = pnew;

		pnew = NULL;		
	}


	bool Card::areFirstAndFourthSameSuit() {

		Card* walker = this;

		if (this == NULL || this->next == NULL ||
			this->next->next == NULL || this->next->next->next == NULL) {
			return false;
		}

		char suitX = this->suit;

		for (int i = 0; i < 3; i++) {
			if (walker->next != NULL)
				walker = walker->next;
		}

		if (suitX == walker->suit)
			return true;

		return false;
			
	}


	bool Card::areFirstAndFourthSameRank() {

		Card* walker = this;

		if (this == NULL || this->next == NULL ||
			this->next->next == NULL || this->next->next->next == NULL) {
			return false;
		}

		char rankX = this->rank;

		for (int i = 0; i < 3; i++) {
			if (walker->next != NULL)
				walker = walker->next;
		}

		if (rankX == walker->rank)
			return true;

		return false;

	}


	void Card::deleteSecondAndThird() {

		Card* pnew = this;
	
		for (int i = 0; i < 2; i++) {
			if (pnew->next != NULL) {
				pnew = pnew->next;
				this->next = pnew->next;
				pnew = NULL;
				pnew = this;
			}
		}
	}


	void Card::deleteFirstFour(Card* head) {
	
		for (int i = 0; i < 4; i++) {
			if (head->next != NULL) {
				Card* temp = NULL;
				temp = this;
				head = this->next;
				temp = NULL;
			}
		}
	}

	
	void Card::printCards(int numOfCards) {

		Card* walker;
		walker = this;
		char suit;

		if (walker == NULL) {
			cout << "There are no cards in your hand!";
			return;
		}

		while (walker->next != NULL) {

			if (walker->suit == 'S')
				suit = char(9824);
			else if (walker->suit == 'C')
				suit = char(9827);
			else if (walker->suit == 'H')
				suit = char(9829);
			else if (walker->suit == 'D')
				suit = char(9830);

			cout << walker->rank << suit;
			walker = walker->next;
			
		}

	}
	

