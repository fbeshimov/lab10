#include <iostream>
using namespace std;
//problem5
//     bool strictlyequal(const int list1[], const int list2[], int size) {
//         for (int i = 0; i< size; i++) {
//             if (list1[i] != list2[i]) return false;
//         }
//         return true;
// }
// int main() {
//         int n; cout << "Size = ";
//         cin >> n;
//         int list1[n];
//         for (int i = 0; i < n; i++) cin >> list1[i];
//         int list2[n];
//         for (int i = 0; i < n; i++) cin >> list2[i];
//
//         if (strictlyequal(list1, list2, n)) cout << "Strictly equal" << endl;
//         else cout << "Not Strictly equal" << endl;
//         return 0;
//
//     }
//problem6
// void countletter(int freq[]);
// char ch;
// cin >> ch;
// if (ch == '0') return;
// else (ch >= 'a' && ch <= 'z') {
// freq[ch - 'a']++
// }
// countletter(freq[])
// }
// int main() {
//     int freq[26] = {0};
//     cout << "Enter characters: ";
//    countletter(freq);
//     cout << "\nLetter frequencies: \n";
//     for (int i = 0; i < 26; i++) {
//         if (freq[i] > 0) {
//             cout << char(i + 'a') << ": " << freq[i] << endl;
//         }
//         return 0;
//     }
//problem7
// int findMinIndex(int arr[], int start, int end) {
//     if (start == end)
//         return start;
//
//     int minIndexRest = findMinIndex(arr, start + 1, end);
//     return (arr[start] < arr[minIndexRest]) ? start : minIndexRest;
// }
//
//
// void recursiveSort(int arr[], int n, int index = 0) {
//     if (index == n - 1)
//         return;
//
//     int minIndex = findMinIndex(arr, index, n - 1);
//     if (minIndex != index)
//         swap(arr[index], arr[minIndex]);
//
//     recursiveSort(arr, n, index + 1);
// }
//
// int main() {
//     int n;
//     cout << "Enter n: ";
//     cin >> n;
//
//     int arr[100];
//     cout << "Enter " << n << " integers: ";
//     for (int i = 0; i < n; i++)
//         cin >> arr[i];
//
//     recursiveSort(arr, n);
//
//     cout << "Sorted array: ";
//     for (int i = 0; i < n; i++)
//         cout << arr[i] << " ";
//     cout << endl;
//
//     return 0;
// }
//problem8
// int main() {
//     int freq[6] = {0};
//     srand(time(0));
//     for (int i = 0; i < 1000; i++) {
//         int roll = rand() % 6;
//         freq[roll]++;
//     }
//     cout << "`roll results:\n";
//     for (int i = 0; i < 6; i++) {
//         cout << "Face " << i + 1 << ": " << freq[i] << endl;
//     }
//     return 0;
// }
//problem9
// void reversearray(int arr[], int start, int end) {
//     while (start < end)
//         swap(arr[start++], arr[end--]);
// }
//
// int main() {
//     int n;
//     cout << "Enter size: ";
//     cin >> n;
//
//     int arr[100];
//     cout << "Enter " << n << " numbers: ";
//     for (int i = 0; i < n; i++) cin >> arr[i];
//
//     reversearray(arr, 0, n - 1);
//
//     cout << "Reversed: ";
//     for (int i = 0; i < n; i++) cout << arr[i] << " ";
// }
//problem10
// int main() {
//     int n;
//     cout << "Enter size: ";
//     cin >> n;
//
//     int a[100];
//     cout << "Enter " << n << " numbers: ";
//     for (int i = 0; i < n; i++) cin >> a[i];
//
//     bool sorted = true;
//     for (int i = 1; i < n; i++) {
//         if (a[i] < a[i - 1]) {
//             sorted = false;
//             break;
//         }
//     }
//
//     cout << (sorted ? "Yes" : "No") << endl;
// }
