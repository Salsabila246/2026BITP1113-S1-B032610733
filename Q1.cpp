#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double celsius, fahrenheit;

    cout << "Enter temperature in Celsius: ";
    cin >> celsius;

    fahrenheit = celsius * 9.0 / 5.0 + 32;

    cout << fixed << setprecision(2);
    cout << "Fahrenheit: " << fahrenheit << endl;

    return 0;
}