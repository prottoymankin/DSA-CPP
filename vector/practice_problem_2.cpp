#include<iostream>
#include<vector>

using namespace std;

//* vector<int> vec -> Pass by value (creates a copy).
//* vector<int>& vec -> Pass by reference (no copy, modifies the original vector).

//* Print Vector Values
void printVectorValues (vector<int>& vec) {
  cout << " { ";
  for (int i = 0; i < vec.size(); i++) {
    cout << vec[i];

    if (i < vec.size() - 1) {
      cout << ", ";
    }
  }
  cout << " }" << endl;
}

//* Linear Search
int linearSearch (vector<int>& vec, int target) {
  for (int i = 0; i < vec.size(); i++) {
    if (vec[i] == target) {
      return i;
    }
  }

  return -1;
}

//* Reverse
void reverse (vector<int> vec) {
  cout << "Original Vector: ";
  printVectorValues(vec);

  int i = 0;
  int j = vec.size() - 1;

  while (i < j) {
    swap(vec[i], vec[j]);
    i++;
    j--;
  }

  cout << "Reverse Vector: ";
  printVectorValues(vec);  
}

int main () {
  vector<int> vec = { 2, 4, 7, 8, 1, 2, 5 };

  int index = linearSearch(vec, 8);

  if (index == -1) {
    cout << "Target is not in the vector." << endl;
  } else {
    cout << "Index of target value: " << index << endl;
  }

  reverse(vec);

  return 0;
}