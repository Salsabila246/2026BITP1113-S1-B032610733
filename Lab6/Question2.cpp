#include <iostream>
using namespace std;

void printHeader();
double getAverage();
char getGrade(double avg);
void result(double avg, char grade);

int main() {
	double avg;
	char grade;

	printHeader();
	avg = getAverage();
	grade = getGrade(avg);
	result(avg, grade);

	return 0;
}

void printHeader() {
	cout << "Find Average for 5 Scores " << endl;
	cout << "------------------------------" << endl;
	cout << "------------------------------" << endl;
	return;
}

double getAverage() {
	double sum = 0, score;
	for (int i = 1; i <= 5; i++) {
		do {
			cout << "Enter score: ";
			cin >> score;
			if (score < 0 || score > 100)
				cout << "!!! INVALID SCORE" << endl;
		} while (score < 0 || score > 100);
		sum += score;
	}
	return sum / 5;
}

char getGrade(double avg) {
	char grade;

	if (avg >= 80 && avg <= 100)
		grade = 'A';
	else if (avg >= 65 && avg <= 79)
		grade = 'B';
	else if (avg >= 50 && avg <= 64)
		grade = 'C';
	else if (avg >= 40 && avg <= 49)
		grade = 'D';
	else 
		grade = 'F';
	return grade;
}

void result(double avg, char grade) {
	cout << "The average score is " << avg << endl;
	cout << "The average grade is " << grade << endl;
	return;
}