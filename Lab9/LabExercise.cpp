#include <iostream>
using namespace std;

int main() {
	const int NUM_GRADE = 5;
	int students[NUM_GRADE];
	char grade = 'A';

	for (int i = 0; i < NUM_GRADE; i++) {
		cout << "Enter number of grade " << grade << " student: ";
		cin >> students[i];
		grade++;
	}

	cout << "\n-----GRAPH: NUMBER OF STUDENT BASED ON GRADE-----" << endl;

	grade = 'A';
	for (int i = 0; i < NUM_GRADE; i++) {
		cout << "Grade " << grade << "| ";

		for (int j = 0; j < students[i]; j++) {
			cout << "* ";
		}

		cout << students[i] << endl;
		grade++;
	}

	return 0;
}