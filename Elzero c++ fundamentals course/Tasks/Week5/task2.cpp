#include <iostream>
using namespace std;

int main()
{
    int age , points;

    cout << "Enter Age: \n";
    cin >> age;

    cout << "Enter points: \n";
    cin >> points;


    if(age > 18){
        cout << "Age is ok\n";
    }
    else{
        cout << "Age is not  ok\n";
    }

    if(points > 500){
        cout << "Points is ok\n";
    }
    else{
        cout << "Points is not ok\n";
    }
}