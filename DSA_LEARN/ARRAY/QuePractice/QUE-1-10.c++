// question number - 1 => find max element in the array
// condition => single loop use , No sorting

// #include <iostream>
// using namespace std;

// int findMaxIndex(int arr[], int n) {
//   int max_element = arr[0];
//   int max_index = 0;

//   for(int i = 1; i < n; i++) {
//       if(arr[i] > max_element) {
//           max_element = arr[i];
//           max_index = i;
//       }
//   }

//   return max_index;
// }
// int main() {

//   int arr[] = {12, 45, 7, 89, 23, 56, 91, 34, 67, 18};
//   int n = 10;

//   int idx = findMaxIndex(arr, n);
//   cout << "Max element: " << arr[idx] << endl;
//   cout << "Index: " << idx << endl;
//   return 0;
// }

// Q2 — Second Largest Element (with Index) 🎯

// #include <iostream>
// #include<climits>
// using namespace std;

// int FindSecondLargest(int arr[],int n)
// {
//   int largest = INT_MIN,secondLargest = INT_MIN;
//   int largestIdx = -1,secondLargestIdx = -1;

//   for(int i = 0; i < n; i++){
//     if(arr[i] > largest){
//       secondLargest = largest;
//       largest = arr[i];
//       secondLargestIdx = largestIdx;
//       largestIdx = i;
//     }
//     else if(arr[i] > secondLargest && arr[i] != largest) {
//       secondLargest = arr[i];
//       secondLargestIdx = i;
//   }

//   }
//   return secondLargest;
// }
// int main()
// {

//   int arr[] = {12, 45, 7, 89, 23, 56, 91, 34, 67, 18};
  // condition
//   int n = 10;
//   cout << "Second Largest is : " << FindSecondLargest(arr,n);

//   return 0;
// }

// Q3 — Reverse Array (In-Place) 🔄

#include <iostream>
using namespace std;

int ReverseArray(int arr[],int n){

  int left = 0,right = n - 1;

  while(right > left){
    int temp = arr[left];
    arr[left] = arr[right];
    arr[right] = temp;

    left++;
    right--;
  }
}

void PrintArray(int arr[],int n){
  for(int i = 0; i < n; i++){
    cout << arr[i] << " ";
  }
  cout <<endl;
}
int main() {

    int arr[] = {12, 45, 7, 89, 23, 56, 91, 34, 67, 18};
    int n = 10;
    ReverseArray(arr,n);
    PrintArray(arr,n);

    return 0;
}
