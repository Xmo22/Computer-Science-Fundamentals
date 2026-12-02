#include <iostream>
using namespace std;

int main()
{
    int num;
cout << "Please Type A Number Between 0 And 150: " << "\n";
cin >> num;

if(num < 10){
    cout << "0" << "0" << num <<"\n";
}
else if(num > 10 && num < 100){
    cout << "0" << num <<"\n";
}
else if (num >= 100 && num <= 150){
    cout << num;
}
if(num > 150){
    cout << "Max limit";
}
}