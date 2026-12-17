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

// #include <iostream>
// using namespace std;

// int FindMissingNumer(int arr[],int size,int n ){
//   int expected = n * (n + 1) / 2;
//   int TotalSum = 0;

//   for(int i = 0; i < size; i++){
//     TotalSum = TotalSum + arr[i];
//   }

//   int result = expected - TotalSum;
//   return result;
// }

// int main() {

//     int arr[] = {1,2,3,5,6};
//     int size = 5;
//     int n = 6;

//     cout << "Missing number is :" << FindMissingNumer(arr,size,n);
//     return 0;
// }

// Q13. Remove duplicates from sorted array (in-place, return new length).

// ⚠️ Condition: Two-pointer. O(n). LeetCode #26 ka exact pattern.

// #include <iostream>
// using namespace std;

// int RemoveDuplicate(int arr[],int n){

//   int left = 0, right;
//   for(int right = 1; right < n; right++){
//     if(arr[left] == arr[right]){
//       right++;
//     }
//   }
// }

// int main() {

//     int arr[] = {1, 1, 2, 2, 3, 4, 4};
//     int n = 7;
//     RemoveDuplicate(arr,n);
//     return 0;
// }

// Q14. Best time to buy/sell stock (single transaction).

// ⚠️ Condition: O(n). Min-so-far track karo. LeetCode #121.

// #include <iostream>
// using namespace std;

// int BestTimeToSell(int arr[], int n)
// {
//   int min_price = arr[0];
//   int max_profit = 0;
//   for (int i = 1; i < n; i++)
//   {
//     if (arr[i] < min_price)
//     {
//       min_price = arr[i];
//     }
//     int profit = arr[i] - min_price;

//     if(profit > max_profit){
//       max_profit = profit;
//     }
//   }

//   return max_profit;
// }

// int main()
// {

//   int arr[] = {7, 1, 5, 3, 6, 4};
//   int n = 6;
//   cout << "Profit : "<<BestTimeToSell(arr, n);
//   return 0;
// }

// Q16. Two Sum — pair ka sum = target.

// ⚠️ Condition: Sorting + two-pointer ya unordered_map. O(n) expected.

#include <iostream>
#include <unordered_map>
using namespace std;

int main()
{

  int arr[] = {3, 8, 4, 6, 2};
  int target = 10;
  int n = 5;

  unordered_map<int, int> mp;

  for (int i = 0; i < n; i++)
  {

    int require = target - arr[i];
    if (mp.find(require) != mp.end())
    {
      cout << "Indics : " << mp[require] << " " << i;
      return 0;
    }
    mp[arr[i]] = i;
  }

  return 0;
}
