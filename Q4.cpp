#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
    string MatricNum, FullName;
    int Mark1, Mark2, Mark3;

    cout << "Matric number: ";
    cin >> MatricNum;
    cin.ignore();

    cout << "Full name: ";
    getline(cin, FullName);

    cout << "Three marks: ";
    cin >> Mark1 >> Mark2 >> Mark3;

    double AverageMark = (Mark1 + Mark2 + Mark3) / 3.0;

    cout << fixed << setprecision(2);
    cout << "Name: " << FullName << endl;
    cout << "Matric: " << MatricNum << endl;
    cout << "Average: " << AverageMark << endl;

    return 0;
}