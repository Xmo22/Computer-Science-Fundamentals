#include <array>
#include <iostream>
#include <iterator>
using namespace std;

int main()
{
    int nums[] = {10, 20, 30, 40, 20, 50};


    int num_of_arr1 = sizeof(nums) / sizeof(nums[0]);
    cout << num_of_arr1 << "\n"; // 6

int num_of_arr2 = end(nums) - begin(nums);
cout << num_of_arr2 << "\n"; // 6



    return 0;
}


