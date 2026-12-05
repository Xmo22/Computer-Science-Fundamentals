#include <iostream>
using namespace std;

int main()
{
    int vals[] = {100, 300, 600, 200, 100};
    int last_number = sizeof(vals) / sizeof(vals[0]) - 1;

    if(vals[0] - vals[last_number] == 0 && vals[1] - vals[last_number-1] == 0){
        cout << "Array is palindrome\n";

    }

    else{
        cout << "Array is not palindrome\n";
    }

}