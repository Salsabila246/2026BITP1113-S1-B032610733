#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string cakeType;
    double length, width;
    double panArea, bigSlice, smallPrice, bigPrice;
    double bigLength, bigWidth;

    cout << "Enter cake type: ";
    getline(cin, cakeType);
    cout << "Enter length of pan (in inches): ";
    cin >> length;
    cout << "Enter width of pan (in inches): ";
    cin >> width;

    cout << fixed << setprecision(2);

    if (length < 1 || width < 1) {
        cout << "\nInvalid input\n";
    }
    else {
        panArea = length * width;

        if (length < 2 || width < 2) {
            bigSlice = 0;
            smallPrice = panArea * 0.5;
            bigPrice = 0;
        }
        else {
            smallPrice = panArea * 0.5;

            if (static_cast<int>(length) % 2 == 1)
                bigLength = static_cast<int>(length) - 1;
            else
                bigLength = static_cast<int>(length);

            if (static_cast<int>(width) % 2 == 1)
                bigWidth = static_cast<int>(width) - 1;
            else
                bigWidth = static_cast<int>(width);

            bigSlice = bigLength * bigWidth / 4;
            bigPrice = bigSlice * 0.9;
        }

        cout << "\n----------------------------------------\n";
        cout << "                 Summary\n";
        cout << "Cake Type : " << cakeType << '\n';
        cout << "Pan Dimension : " << length << " X " << width << '\n';
        cout << "----------------------------------------\n";
        cout << "Small Slice\t" << panArea << "\t RM " << smallPrice << '\n';
        cout << "Big Slice\t" << bigSlice << "\t RM " << bigPrice << '\n';
    }

    return 0;
}