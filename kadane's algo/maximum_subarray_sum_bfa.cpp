#include<iostream>
#include<vector>
#include<climits>

using namespace std;

int main () {
  vector<int> vec = { 3, -4, 5, 4, -1, 7, -8 };

  int max_sum = INT_MIN;

  for (int start = 0; start < vec.size(); start++) {
    int current_sum = 0;

    for (int end = start; end < vec.size(); end++) {
      current_sum += vec[end];
      max_sum = max(current_sum, max_sum);
    }
  }

  cout << "Maximum subarray sum is: " << max_sum;

  return 0;
}