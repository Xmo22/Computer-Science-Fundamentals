#include <iostream>
using namespace std;

int main()
{
    int vals[]{100, 200, 600, 400, 200};
    int last_number = sizeof(vals) / sizeof(vals[0]) - 1;


     if(vals[0] + vals[last_number] > vals[2]){
        cout << "First Number + Last Number Is Larger Than Middle Number\n";
        int sum = vals[0] + vals[last_number];
        cout << vals[0] << " + " << vals[last_number] << " = " << sum << "\n";
        cout << sum << " > " << vals[2]; 

}
else if(vals[1] + vals[last_number-1] > vals[2])
{
        cout << "Second Number + Before Last Number Is Larger Than Middle Number\n";
        int sum = vals[1] + vals[last_number - 1];
        cout << vals[1] << " + " << vals[last_number] << " = " << sum << "\n";
        cout << sum << " > " << vals[2]; 
}

else {
    cout << "Middle is the largest\n";
    cout << vals[2];
}

}
