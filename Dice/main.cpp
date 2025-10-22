#include <cstdlib>
#include <ctime>
#include <iostream>
using namespace std;

int main() {
	srand(time(NULL));
	int diceRoll = rand() % 6 + 1;
	do {
		int guess;
		cout << "Guess a number between 1 and 6: ";
		cin >> guess;
		if (guess == diceRoll)
		{
			cout << "Coorrect!, the number was "<< diceRoll << endl;
			break;
		}
		else
		{
			/*cout << "Sorry, the correct number was " << diceRoll << "." << endl;*/
			cout << "sorry your answer is wrong\n";
			continue;
		}

		system("pause");
		return 0;
	} while (true);
	
}