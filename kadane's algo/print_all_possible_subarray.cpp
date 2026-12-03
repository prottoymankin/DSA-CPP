#include<iostream>
#include<vector>
using namespace std;

int main () {
  vector<int> numbers = { 1, 2, 3, 4, 5 };

  for (int start = 0; start < numbers.size(); start++) {
    for (int end = start; end < numbers.size(); end++) {
      for (int i = start; i <= end; i++) {
        cout << numbers[i];
      }
      cout << " ";
    }
    cout << endl;
  }

  return 0;
}