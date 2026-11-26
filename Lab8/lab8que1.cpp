#include <iostream>
using namespace std;

void getInput(int& population, int& births, int& deaths, int& years);
void computeNewPopulation(int& population, int births, int deaths);

int main() {
    int population, births, deaths, years;

    getInput(population, births, deaths, years);

    for (int year = 1; year <= years; year++) {
        computeNewPopulation(population, births, deaths);
        cout << "Projected population for Year " << year << " is " << population << endl;
    }

    return 0;
}

void getInput(int& population, int& births, int& deaths, int& years) {
    cout << "Enter size of a population (Minimum 2): ";
    cin >> population;
    while (population < 2) {
        cout << "Invalid Population." << endl;
        cout << "Enter size of a population (Minimum 2): ";
        cin >> population;
    }

    cout << "Enter approximate number of births (Annually): ";
    cin >> births;

    cout << "Enter approximate number of deaths (Annually): ";
    cin >> deaths;

    cout << "Enter number of projected years (Minimum 1) : ";
    cin >> years;
    while (years < 1) {
        cout << "Invalid Year." << endl;
        cout << "Enter number of projected years (Minimum 1) : ";
        cin >> years;
    }
}

void computeNewPopulation(int& population, int births, int deaths) {
    double P = static_cast<double>(population);
    double B = births / P;   
    double D = deaths / P;   

    double N = P * (1 + B) * (1 - D);

    population = static_cast<int>(N + 1e-9);   
}