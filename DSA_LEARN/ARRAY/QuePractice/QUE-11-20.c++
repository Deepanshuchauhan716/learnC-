// Q11. Array sorted hai ya nahi check karo.

// ⚠️ Condition: Single pass, arr[i] > arr[i+1] check.

// #include <iostream>
// using namespace std;

// void FindSortedOrNot(int arr[], int n)
// {
//   int result = false;

//   for (int i = 0; i < n - 1; i++)
//   {
//     if (arr[i] > arr[i + 1])
//     {
//       cout << "Array Not Sorted";
//       return;
//     }
//   }
//     cout << "Array sorted"<<endl;

// }


// int main()
// {

//   int arr[] = {12,2,34,13,1,3};
//   int n = 6;
//   FindSortedOrNot(arr, n);
//   return 0;
// }


// Q12. Missing number in array [1..n] (ek number missing).

// ⚠️ Condition: Sum formula use karo. O(n), O(1) space.

#include <iostream> 
using namespace std;

int FindMissingNumer(int arr[],int size,int n ){
  int expected = n * (n + 1) / 2;
  int TotalSum = 0;

  for(int i = 0; i < size; i++){
    TotalSum = TotalSum + arr[i];
  }

  int result = expected - TotalSum;
  return result;
}

int main() {

    int arr[] = {1,2,3,5,6};
    int size = 5;
    int n = 6;

    cout << "Missing number is :" << FindMissingNumer(arr,size,n);
    return 0;
}
