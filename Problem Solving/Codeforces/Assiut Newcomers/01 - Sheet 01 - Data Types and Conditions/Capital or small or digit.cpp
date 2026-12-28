#include <iostream>
#include <string>
using namespace std;

int main(){
    char a;
    cin >> a;
    int(a) >= 48 && int(a) <= 57 ? cout << "IS DIGIT" : cout << "ALPHA" << "\n";
    int(a) >= 65 && int(a) <= 90 ? cout << "IS CAPITAL" : int(a) >= 97 && int(a) <= 122 ? cout << "IS SMALL" : cout << "";
}