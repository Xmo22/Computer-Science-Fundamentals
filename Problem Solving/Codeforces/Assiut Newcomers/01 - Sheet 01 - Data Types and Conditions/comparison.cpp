#include <iostream>
using namespace std;

int main(){
    int x , y;
    char op;
    cin >> x >> op >> y;
    if((x > y && op == '>')||(x < y && op == '<')||(x == y && op == '=')){
        cout << "Right\n";
    }
    else{
        cout << "Wrong\n";
    }

}