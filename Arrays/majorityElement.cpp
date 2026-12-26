#include <bits/stdc++.h>
using namespace std;

int mva(int arr[], int n) {
  int element;
  int count = 0;
  for (int i = 0; i < n; i++) {
    if (count == 0) {
      count = 1;
      element = arr[i];
    } else if (arr[i] == element) {
      count++;
    } else {
      count--;
    }
  }
  int cnt = 0;
  for (int i = 0; i < n; i++) {
    if (arr[i] == element) cnt++;
  }
  if (cnt > n / 2) {
    return element;
  }
  return -1;
}

int main() {
  int n;
  cin >> n;
  int arr[n];
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }
  // moore voting algorithem to find the major element that is occuring more
  // than n/2 times
  int major = mva(arr, n);
  cout << major;
  return 0;
}