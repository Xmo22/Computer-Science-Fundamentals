#include <iostream>
using namespace std;
#include <algorithm>

int main(){
    long long a,b,c;
    cin >> a>>b>>c;

    long long minimum = min({a,b,c});
    long long maximum = max({a,b,c});

    cout << minimum << " " << maximum;

}