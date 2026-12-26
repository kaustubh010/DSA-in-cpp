#include <bits/stdc++.h>
using namespace std;

void nextPermutation(int arr[], int n) {
  int index = -1;
  for (int i = n - 2; i >= 0; i--) {
    if (arr[i] < arr[i + 1]) {
      index = i;
      break;
    }
  }
  if (index == -1) {
    return;
  }
  for (int i = n - 1; i >= index; i--) {
    if (arr[index] < arr[i]) {
      swap(arr[index], arr[i]);
      break;
    }
  }
  reverse(arr + index + 1, arr + n);
}

int main() {
  int n;
  cin >> n;
  int arr[n];
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }
  nextPermutation(arr, n);
  for (int i = 0; i < n; i++) {
    cout << arr[i] << " ";
  }
  return 0;
}