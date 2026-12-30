#include <iostream>
using namespace std;

int main()
{
    int ageIndays;
    cin >> ageIndays;

    int ageInyears = ageIndays / 365;
    int remainTomonth = ageIndays % 365;
    int ageInmonth = remainTomonth/30;
    int remainingDays = remainTomonth % 30;

    cout << ageInyears << " years\n";
    cout << ageInmonth << " months\n";
    cout << remainingDays << " days\n";


}