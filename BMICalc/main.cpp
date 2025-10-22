#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
	cout << "BMI Calculator" << endl;
	cout << "--------------" << endl;
	cout << "Weight:   kg\b\b\b\b\b";
	double weight;
	cin >> weight;
	cout << "Height:   m\b\b\b\b";
	double height;
	cin >> height;
	double bmi = weight / pow(height, 2);
	cout << fixed << setprecision(2);
	cout << "Your BMI is \"" << bmi << "\"" << endl;

	if (bmi < 18.5) {
		cout << "you are \'underweight\'\n";
	}
	else if (bmi >= 18.5 && bmi <= 22.99) {
		cout << "you are \'normal\'\n";
	}
	else if (bmi >= 23 && bmi <= 24.99) {
		cout << "you are \'overweight\'\n";
	}
	else {
		cout << "you are \'obesity\'\n";
	}


	system("pause");
	return 0;
}