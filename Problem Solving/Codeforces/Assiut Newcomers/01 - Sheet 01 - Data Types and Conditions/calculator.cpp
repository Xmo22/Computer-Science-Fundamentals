#include <iostream>
using namespace std;

int main(){
    int a , b;
    char op;

    cin >> a >> op >> b;

    op == '+' ? cout << a + b : op == '-' ? cout << a - b : op == '*' ? cout << a * b : cout << a/b;

}