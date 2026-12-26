#include <bits/stdc++.h>
using namespace std;

int ka(int arr[], int n) {
  int maximum = INT16_MIN;
  int sum = 0;
  for (int i = 0; i < n; i++) {
    sum += arr[i];
    if (maximum < sum) {
      maximum = sum;
    }
    if (sum < 0) {
      sum = 0;
    }
  }
  return maximum;
}

int main() {
  int n;
  cin >> n;
  int arr[n];
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }
  // kadanes algorithem to find the maximum subarray sum in the given array
  int maxSum = ka(arr, n);
  cout << maxSum;
  return 0;
}