class Card {

		public:

			char rank;
			char suit;
			Card* next;

			void insertCard(char rankX, char suitX, Card* head);
		
			bool areFirstAndFourthSameSuit();
	
			bool areFirstAndFourthSameRank();
		
			void deleteSecondAndThird();

			void deleteFirstFour(Card* head);

			void printCards(int numOfCards);
};

