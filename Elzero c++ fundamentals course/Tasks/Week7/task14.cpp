#include <iostream>
using namespace std;
#include <array>
#include <algorithm>


int main(){
    string fName = "Elzero ";
string mName = "Web ";
string lName = "School";

cout << fName << mName << lName << " " << "\n";
cout << fName + mName + lName << "\n";
cout << fName.append(mName).append(lName) << "\n";

}