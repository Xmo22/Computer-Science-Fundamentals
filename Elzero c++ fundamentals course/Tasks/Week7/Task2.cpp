#include <iostream>
using namespace std;

int main()
{
int check = 25;
int nums[]{40, 20, 30, 70, 100};

if(nums[0] > check) {
    int result = nums[0] + nums[3];
    cout << result << "\n";
}
else{
    cout << "Number is Less than 25\n";
}

if(nums[1] > check) {
    int result = nums[1] + nums[3];
    cout << result << "\n";
}
else{
    cout << "Number is Less than 25\n";
}

if(nums[2] > check) {
    int result = nums[2] + nums[3];
    cout << result << "\n";
}
else{
    cout << "Number is Less than 25\n";
}


}