#include <iostream>

using namespace std;

int main()
{
    int segments;
    int miles;

    cout << "Enter the number of segments flown: ";
    cin >> segments;
    cout << "\nEnter the number of miles flown: ";
    cin >> miles;

    if (segments <0 || miles <0)
    {
        cout << "\nYour input is invalid, please enter a number that is valid";
    }

    if ((miles >= 0 && miles <= 39) && (segments >=0 && segments <= 24999))
    {
        cout << "\nElite Status: Basic";

    } else if ((miles >= 40 && miles <= 79) && (segments >=25000 && segments <= 49999))
    {
        cout << "\nElite Status: Silver";

    } else if ((miles >= 80 && miles <= 119) && (segments >=50000 && segments <= 74999))
    {
        cout << "\nElite Status: Gold";

    } else if (miles >= 120 && segments >= 75000)
    {
        cout << "\nElite Status: Platinum";
    }
    
    
    return (0);
}