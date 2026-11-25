#include <iostream>
#include <iomanip>
using namespace std;

void getInput(int& startPop, int& births, int& deaths, int& years);
void calcRates(double population, int births, int deaths, double& birthRate, double& deathRate);
void projectYear(double& population, double birthRate, double deathRate);

int main()
{
    int startPop, births, deaths, years;
    double birthRate, deathRate;

    getInput(startPop, births, deaths, years);

    double population = startPop;

    cout << fixed << setprecision(0);

    for (int year = 1; year <= years; year++)
    {
        
        calcRates(population, births, deaths, birthRate, deathRate);
        projectYear(population, birthRate, deathRate);

        cout << "Projected population for Year " << year
            << " is " << population << endl;
    }

    return 0;
}

void getInput(int& startPop, int& births, int& deaths, int& years)
{
    do
    {
        cout << "Enter size of a population (Minimum 2): ";
        cin >> startPop;
        if (startPop < 2)
            cout << "Invalid Population." << endl;
    } while (startPop < 2);

    do
    {
        cout << "Enter approximate number of births (Annually): ";
        cin >> births;
        if (births < 0)
            cout << "Invalid Births." << endl;
    } while (births < 0);

    do
    {
        cout << "Enter approximate number of deaths (Annually): ";
        cin >> deaths;
        if (deaths < 0)
            cout << "Invalid Deaths." << endl;
    } while (deaths < 0);

    do
    {
        cout << "Enter number of projected years (Minimum 1) : ";
        cin >> years;
        if (years < 1)
            cout << "Invalid Year." << endl;
    } while (years < 1);
}

void calcRates(double population, int births, int deaths, double& birthRate, double& deathRate)
{
    birthRate = static_cast<double>(births) / population;
    deathRate = static_cast<double>(deaths) / population;
}

void projectYear(double& population, double birthRate, double deathRate)
{
    population = population * (1 + birthRate) * (1 - deathRate);
}