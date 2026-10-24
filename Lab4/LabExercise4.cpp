#include <iomanip>
#include <iostream>
#include <string>
using namespace std;
int main()
{
	string cakeType;
	int length, width, panArea, bigSlice, bigLength, bigWidth;
	double smallPrice, bigPrice;
	cout << "Enter cake type: ";
	getline(cin, cakeType);
	cout << "Enter length of pan (in inches): ";
	cin >> length;
	cout << "Enter width of pan (in inches): ";
	cin >> width;
	if (length < 1 || width < 1)
	{
		cout << "\nInvalid input" << endl;
	}
	else
	{
		panArea = length * width;
		smallPrice = panArea * 0.5;
		if (length < 2 || width < 2)
		{
			bigSlice = 0;
			bigPrice = 0;
		}
		else
		{
			if (length % 2 == 1)
				bigLength = length - 1;
			else
				bigLength = length;
			if (width % 2 == 1)
				bigWidth = width - 1;
			else
				bigWidth = width;
			bigSlice = bigLength * bigWidth / 4;
			bigPrice = bigSlice * 0.9;
		}
		cout << fixed << setprecision(2);
		cout << "\n---------------------------------------------" << endl;
			cout << "\t\t Summary" << endl;
			cout << "\t Cake Type : " << cakeType << endl;
		cout << "\t Pan Dimension : " << length << " X " << width << endl;
		cout << "\n----------------------------------------------------" << endl;
			cout << left << setw(12) << "Small Slice"
			<< right << setw(20) << panArea
			<< setw(4) << " RM "
			<< smallPrice << endl;
		cout << left << setw(12) << "Big Slice"
			<< right << setw(20) << bigSlice
			<< setw(4) << " RM "
			<< bigPrice << endl;
	}
	return 0;
}