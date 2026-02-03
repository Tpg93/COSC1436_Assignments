//Thomas Gilligan
//COSC 1436
//February 3 2026
//Triangle pattern practice


#include <iostream>
using namespace std;


int main() {

	int rows {};
	cout << "How many rows for the triangle?" << endl;
	cin >> rows;
	int number_of_spaces{};
	int number_of_stars{};

	for (int i = 1; i <= rows; i++) {
		number_of_spaces = rows - i;
		number_of_stars = i * 2 - 1;

		while (number_of_spaces > 0) {
			cout << " ";
			number_of_spaces--;
		}
		while (number_of_stars > 0) {
			cout << "*";
			number_of_stars--;
		}
		cout << endl;
	}

	return 0;
}


/*
1st    *		1
2nd   ***		3
3rd  *****	5
4th ******* 7
*/