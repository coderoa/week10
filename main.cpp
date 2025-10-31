#include <iostream>
using namespace std;


//Problem 6
// int main() {
//     int frequency[26] = {0};
//     char ch;
//     cout << "Enter a character: ";
//     while (true) {
//         cin >> ch;
//         if (ch == '0') {
//             break;
//         }
//
//         if (ch >= 'a' && ch <= 'z') {
//             int index = ch - 'a';
//             frequency[index]++;
//         }
//     }
//     for (int i = 0; i < 26; i++) {
//         if (frequency[i] > 0) {
//             char letter = 'a'+ i;
//             cout << letter<<": "<< frequency[i]<<endl;
//         }
//     }
//
// }

//Problem 7
// int main() {
//     int n;
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//
//     for (int i = 0; i < n; i++) {
//         for (int j=0; j<n-i-1; j++) {
//            if (arr[j]>arr[j+1]) {
//                int temp = arr[j];
//                arr[j] = arr[j+1];
//                arr[j+1] = temp;
//            }
//         }
//     }
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
// }

//Problem 8
// int main() {
//     int diecounts[6] = {0};
//     srand(time(0));
//     for (int i = 0; i < 1000; i++) {
//         int roll = rand() % 6 + 1;
//         diecounts[roll-1]++;
//     }
//
//     for (int i = 0; i < 6; i++) {
//         cout <<"Value "<<i+1<<": "<< diecounts[i] << " times"<<endl;
//     }
// }

//Problem 9

// void reverseArray(int arr[], int start, int end) {
//     while (start < end) {
//         int temp = arr[start];
//         arr[start] = arr[end];
//         arr[end] = temp;
//         start++;
//         end--;
//     }
// };
// int main() {
//     int n;
//     cin>>n;
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         cin>>arr[i];
//     }
//     reverseArray(arr, 0, n-1);
//     for (int i = 0; i < n; i++) {
//         cout<<arr[i]<<" ";
//     }
//     return 0;
// }

//Problem 10
// int main() {
//     int n;
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     bool flag = true;
//     for (int i = 1; i < n; i++) {
//         if (arr[i]<arr[i-1]) {
//             flag = false;
//             break;
//         }
//     }
//     if (flag) {
//         cout << "YES" << endl;
//     }else {
//         cout << "NO" << endl;
//     }
//     return 0;
// }