#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() 
{
    string Name;
    int QuantityNasiLemak, QuantityTehTarik;

    const double NasiLemakPrice = 3.50;
    const double TehTarikPrice = 2.20;
    const double SSTRate = 0.06;

    cout << "Customer name: ";
    getline(cin, Name);
    cout << "Nasi lemak (quantity): ";
    cin >> QuantityNasiLemak;
    cout << "Teh tarik (quantity): ";
    cin >> QuantityTehTarik;

    double subtotal = (QuantityNasiLemak * NasiLemakPrice) + (QuantityTehTarik * TehTarikPrice);
    double SSTPrice = subtotal * SSTRate;
    double Total = subtotal + SSTPrice;

    cout << fixed << setprecision(2);
    cout << "Customer : " << Name << endl;
    cout << "Subtotal : RM" << setw(7) << subtotal << endl;
    cout << "SST      : RM" << setw(7) << SSTPrice << endl;
    cout << "Total    : RM" << setw(7) << Total << endl;

    return 0;
}