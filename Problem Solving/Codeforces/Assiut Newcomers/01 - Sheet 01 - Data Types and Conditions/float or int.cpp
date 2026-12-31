#include <iostream>
using namespace std;

int main(){
    double x;
    cin >> x;
    x == int(x) ? cout <<"int " << int(x) << "\n" : cout << "float " << int(x) << " " << x - int(x) << "\n";
}