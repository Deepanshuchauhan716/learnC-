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

// #include <iostream>
// using namespace std;

// int ReverseArray(int arr[],int n){

//   int left = 0,right = n - 1;

//   while(right > left){
//     int temp = arr[left];
//     arr[left] = arr[right];
//     arr[right] = temp;

//     left++;
//     right--;
//   }
// }

// void PrintArray(int arr[],int n){
//   for(int i = 0; i < n; i++){
//     cout << arr[i] << " ";
//   }
//   cout <<endl;
// }
// int main() {

//     int arr[] = {12, 45, 7, 89, 23, 56, 91, 34, 67, 18};
//     int n = 10;
//     ReverseArray(arr,n);
//     PrintArray(arr,n);

//     return 0;
// }

// Q4. Array mein duplicate hai ya nahi check karo.

// #include <iostream>
// using namespace std;

// int SortArray(int arr[],int n){

//   for(int i = 0; i < n; i++){
//     for(int j = i + 1; j < n; j++){
//       if(arr[i] > arr[j]){
//         int temp = arr[i];
//         arr[i] = arr[j];
//         arr[j] = temp;
//       }
//     }
//   }
// }

// int FindDuplicate(int arr[],int n){
//   int found = false;
//   for(int i = 0; i < n - 1; i++){
//     if(arr[i] == arr[i+1] && (i == 0 || arr[i] != arr[i - 1])){
//       cout << "Duplicate element : "<< arr[i] <<" "<<endl;
//       found = true;
//     }
//   }if(!found){
//     cout << "No duplicate element found"<<endl;
//   }

// }
// int main() {

//     int arr[] = {2, 4, 1, 3, 4, 2, 2, 3};
//     int n = 8;
//     SortArray(arr,n);
//     FindDuplicate(arr,n);

//     return 0;
// }

// Q5. Move all zeros to end (order maintain karo non-zeros ka).

// #include <iostream>
// using namespace std;

// int MoveAllZero(int arr[],int n){
//   int right = 0;

//   for(int i = 0; i < n ; i++){
//     if(arr[i] != 0){
//       arr[right]  = arr[i];
//       right++;
//     }
//   }

//   while(right < n){
//     arr[right] = 0;
//     right++;
//   }
// }

// void PrintArray(int arr[],int n){
//   for(int i = 0; i < n; i++){
//     cout << arr[i] << " ";
//   }
// }
// int main() {

//     int arr[] = {0, 1, 0, 3, 12};
//     int n = 5;
//     MoveAllZero(arr,n);
//     PrintArray(arr,n);

//     return 0;
// }


// Q6. Array ka sum aur average nikaalo.

// ⚠️ Condition: Single loop. Integer division ka dhyan rakh.


// #include <iostream>
// using namespace std;

// int FindValue(int arr[],int n){
  //sum of araay
//   int sum = 0;
//   for(int i = 0; i < n; i++){
//     sum = sum + arr[i];
//   }
//   int avg = sum / n;
//   cout << "Avg : " << avg<<endl;

//   return sum;
// }

// int main() {

//     int arr[] = {10,20,30,40,50};
//     int n = 5;
//     cout << "sum :  " << FindValue(arr,n);

//     return 0;
// }


// Q7. Count even aur odd numbers.

// ⚠️ Condition: Single pass.


// #include <iostream>
// using namespace std;

// int FindEvenOdd(int arr[],int n){
//   int even = 0,odd = 0;
//   for(int i = 0; i < n; i++){
//     if(arr[i] % 2 == 0){
//       even++;
//     }else{
//       odd++;
//     }
//   }
//   cout << "Even : " << even<<endl;
//   return odd;
// }

// int main() {

//     int arr[] = {1, 2, 3, 4, 5, 6, 8};
//     int n = 7;

//     cout << "odd : "<<FindEvenOdd(arr,n);
//     return 0;
// }


// Q8. Array mein kisi element ki frequency count karo.

// ⚠️ Condition: Linear search. (Hint: map baad mein seekhenge)

// #include <iostream>
// using namespace std;

// int CountFreq(int arr[],int n,int target){

//   int count = 0;
//   for(int i = 0; i < n; i++){
//     if(arr[i] == target){
//       count++;
//     }
//   }
//   return count;
// }

// int main() {

//     int arr[] = {2, 4, 2, 5, 2, 7, 4};
//     int n = 7;
//     int target = 2;
//     cout << "Frequenct : " << CountFreq(arr,n,target);

//     return 0;
// }

// Q9. Left rotate array by 1 position.

// ⚠️ Condition: In-place, O(n). Temp variable use karo.

// #include <iostream>
// using namespace std;

// int LeftRotate(int arr[],int n){
//     int lastElement = arr[0];

//     for(int i = 0; i < n-1; i++){
//       arr[i] = arr[i + 1];
//     }
//     arr[n - 1] = lastElement;
// }

// void PrintArray(int arr[],int n){
//   for(int i = 0; i < n; i++){
//     cout << arr[i] << " ";
//   }
// }

// int main() {

//     int arr[] = {12,15,18,16,17};
//     int n = 5;
//     LeftRotate(arr,n);
//     PrintArray(arr,n);
//     return 0;
// }

// Q10. Do arrays ka intersection (common elements) nikaalo (unique).

// ⚠️ Condition: Sorting + two-pointer. O(n log n + m log m).

// #include <iostream>
// using namespace std;

// int FindCommon(int arr1[],int arr2[],int n){

//   int i = 0;
//   int j = 0;

//   while(i < n && j < n){
//     if(arr1[i] == arr2[j]){
//       cout << arr1[i]<<" ";
//       i++;
//       j++;
//     }else if(arr1[i] < arr2[j]){
//         i++;
//     }else{
//       j++;
//     }
//   }
// }

// int main() {

//     int arr1[] = {1,2,3,4,5,6};
//     int arr2[] = {2,4,6,7,8,1};
//     int n = 6;

//     FindCommon(arr1,arr2,n);
//     return 0;
// }
