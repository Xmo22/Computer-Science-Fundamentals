#include <iostream>
using namespace std;

int main(){
    int a;
    cin >> a;
    a = a/1000;
    a % 2 == 0 ? cout << "EVEN" : cout << "ODD";
}