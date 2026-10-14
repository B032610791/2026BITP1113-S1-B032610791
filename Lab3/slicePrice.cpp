#include <iostream>
#include <string>
using namespace std;

int main() {
    string cakeType;
    int length, width;

    int panArea, smallSlice, bigSlice;

    double smallPrice, bigPrice;

    cout << "Enter cake type : ";

    getline(cin, cakeType);

    cout << "Enter length of pan : ";

    cin >> length;

    cout << "Enter width of pan : ";

    cin >> width;

    panArea = length * width;

    smallSlice = panArea;

    bigSlice = panArea / 4;

    smallPrice = smallSlice * 0.50;

    bigPrice = bigSlice * 0.90;

    cout << "\nA " << length << " X " << width

        << " pan can hold " << smallSlice

        << " small " << cakeType << " or "

        << bigSlice << " large " << cakeType

        << endl;

    cout << "The price for a pan of small "
        << cakeType << " is RM "
        << smallPrice << endl;
    cout << "The price for a pan of big "
        << cakeType << " is RM "
        << bigPrice << endl;

    return 0;
}