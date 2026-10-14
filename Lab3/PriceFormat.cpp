#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
    string cakeType;
    int length, width, panArea, bigSlice;
    double smallPrice, bigPrice;

    cout << "Enter cake type : ";
    getline(cin, cakeType);

    cout << "Enter length of pan : ";
    cin >> length;

    cout << "Enter width of pan : ";
    cin >> width;

    panArea = length * width;
    bigSlice = panArea / 4;

    smallPrice = panArea * 0.5;
    bigPrice = bigSlice * 0.9;

    cout << "\n---------------------------------------------" << endl;
    cout << "\t\tSummary" << endl;
    cout << "\tCake Type : " << cakeType << endl;
    cout << "\tPan Dimension : " << length << " X " << width << endl;
    cout << "---------------------------------------------" << endl;

    cout << left
         << setw(15) << "Type"
         << right << setw(18) << "Number of Slices"
         << setw(12) << "Price" << endl;

    cout << "---------------------------------------------" << endl;

    cout << left << setw(15) << "Small Slice";
    cout << right << setw(18) << panArea;
    cout << setw(8) << "RM "
         << fixed << setprecision(2) << smallPrice << endl;

    cout << left << setw(15) << "Big Slice";
    cout << right << setw(18) << bigSlice;
    cout << setw(8) << "RM "
         << fixed << setprecision(2) << bigPrice << endl;

    return 0;
}