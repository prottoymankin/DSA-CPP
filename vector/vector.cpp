#include<iostream>
#include<vector>
using namespace std;

template <typename T>
void printVectorValues (vector<T> vec) {  
  for (T value : vec) {
    cout << value << " ";
  }

  cout << endl;
}

int main () {
  vector<char> characters = { 'a', 'b', 'c', 'd', 'e' };

  //* The size() function is used to get the number of elements in a vector.
  cout << "Size of the vector: " << characters.size() << endl;

  //* Add an element to the end of a vector.
  characters.push_back('f');
  characters.push_back('g');

  cout << "Vector after push back: ";
  printVectorValues(characters);

  //* Remove an element from the end of a vector.
  characters.pop_back();

  cout << "Vector after pop back: ";
  printVectorValues(characters);

  //* Returns the first element of a vector.
  cout << "First element of the vector: " << characters.front() << endl;

  //* Returns the last element of a vector
  cout << "Last element of the vector: " << characters.back() << endl;

  return 0;
}