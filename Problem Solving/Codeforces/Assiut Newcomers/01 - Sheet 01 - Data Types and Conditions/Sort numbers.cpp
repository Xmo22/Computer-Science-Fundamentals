#include <iostream>
using namespace std;
#include <algorithm>

int main(){
    long long a,b,c;
    cin >> a>>b>>c;
    long long minimum = min({a,b,c});
    long long maximum = max({a,b,c});
    long long sum = a + b + c;
    long long remaining = sum - (maximum + minimum);

    cout << minimum <<"\n";
    cout << remaining <<"\n";
    cout << maximum <<"\n";
    cout << "" <<"\n";
    cout << a <<"\n";
    cout << b <<"\n";
    cout << c <<"\n";
}