#include <bits/stdc++.h>
using namespace std;

void leftRotate(int n, int arr[], int d) {
  //   d = d % n;
  //   int temp[d];
  //   for (int i = 0; i < d; i++) {
  //     temp[i] = arr[i];
  //   }
  //   for (int i = d; i < n; i++) {
  //     arr[i - d] = arr[i];
  //   }
  //   for (int i = n - d; i < n; i++) {
  //     arr[i] = temp[i - (n - d)];
  //   }
  reverse(arr, arr + d);
  reverse(arr + d, arr + n);
  reverse(arr, arr + n);
}

int main() {
  int n, d;
  cin >> n;
  cin >> d;
  int arr[n];
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }
  leftRotate(n, arr, d);
  for (int i = 0; i < n; i++) {
    cout << arr[i] << " ";
  }
  return 0;
}