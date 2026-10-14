#include <iostream>
#include <string>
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

    cout << "\nCake Type : " << cakeType << endl;
    cout << "Pan Dimension : " << length << " X " << width << endl;

    cout << "Number of small slices : " << panArea << endl;
    cout << "Number of big slices : " << bigSlice << endl;

    cout << "Price for small slices : RM " << smallPrice << endl;
    cout << "Price for big slices : RM " << bigPrice << endl;

    return 0;
}
