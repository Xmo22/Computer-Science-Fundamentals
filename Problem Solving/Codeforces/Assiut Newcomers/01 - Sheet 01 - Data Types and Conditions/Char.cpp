#include <iostream>
using namespace std;
#include <cctype>

int main(){
    char a;
    cin >> a;

    if(islower(a)){
        cout << char( a - 32);
    }
    else if(isupper(a)){
        cout << char( a + 32);
    }


}