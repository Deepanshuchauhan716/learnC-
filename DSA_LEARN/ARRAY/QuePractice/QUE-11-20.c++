// Q11. Array sorted hai ya nahi check karo.

// ⚠️ Condition: Single pass, arr[i] > arr[i+1] check.

#include <iostream>
using namespace std;

void FindSortedOrNot(int arr[], int n)
{
  int result = false;

  for (int i = 0; i < n - 1; i++)
  {
    if (arr[i] > arr[i + 1])
    {
      cout << "Array Not Sorted";
      return;
    }
  }
    cout << "Array sorted"<<endl;

}


int main()
{

  int arr[] = {12,2,34,13,1,3};
  int n = 6;
  FindSortedOrNot(arr, n);
  return 0;
}
