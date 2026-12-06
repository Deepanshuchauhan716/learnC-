#include <iostream>
using namespace std;

int findMaxIndex(int arr[], int n) {
  int max_element = arr[0];
  int max_index = 0;

  for(int i = 1; i < n; i++) {
      if(arr[i] > max_element) {
          max_element = arr[i];
          max_index = i;
      }
  }

  return max_index;
}
int main() {

  int arr[] = {12, 45, 7, 89, 23, 56, 91, 34, 67, 18};
  int n = 10;

  int idx = findMaxIndex(arr, n);
  cout << "Max element: " << arr[idx] << endl;
  cout << "Index: " << idx << endl;
  return 0;
}
