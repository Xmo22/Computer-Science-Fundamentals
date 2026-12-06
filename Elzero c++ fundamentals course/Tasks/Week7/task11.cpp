#include <iostream>
using namespace std;
#include <array>


int main(){
      array<int, 6> nums = {10, 20, 30, 40, 20, 50};

      cout << nums.front() << "\n";
      cout << nums.back() << "\n";

      cout << *nums.begin() << "\n";
      cout << *(nums.end()-1) << "\n";

    cout << nums[0];
      cout << nums.back() << "\n";
      cout << nums[nums.size()-1];


}