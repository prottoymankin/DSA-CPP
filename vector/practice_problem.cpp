//* Single Number

#include<iostream>
#include<vector>
using namespace std;

int main () {
  vector<int> nums = { 4, 1, 2, 1, 2 };

  int singleValue = 0;

  for (int num : nums) {
    singleValue ^= num;
  }

  cout << singleValue;
  
  return 0;
}