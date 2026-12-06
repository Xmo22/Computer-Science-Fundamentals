#include <iostream>
using namespace std;
#include <iterator>


int main(){
    int nums[] = {10, 20, 30, 40, 20, 50};

    cout << "Number of array elements: " << sizeof(nums) / sizeof(nums[0])<<"\n";
     cout << "Number of array elements: " << end(nums) - begin(nums) << "\n";    


}