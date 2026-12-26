#include <bits/stdc++.h>
using namespace std;

void alternateOrder(int arr[], int n) {
  vector<int> pos, neg;
  for (int i = 0; i < n; i++) {
    if (arr[i] < 0) {
      neg.push_back(arr[i]);
    } else {
      pos.push_back(arr[i]);
    }
  }
  if (pos.size() < neg.size()) {
    for (int i = 0; i < pos.size(); i++) {
      arr[2 * i] = pos[i];
      arr[2 * i + 1] = neg[i];
    }
    int index = pos.size() * 2;
    for (int i = pos.size(); i < neg.size(); i++) {
      arr[index] = neg[i];
      index++;
    }
  } else {
    for (int i = 0; i < neg.size(); i++) {
      arr[2 * i] = pos[i];
      arr[2 * i + 1] = neg[i];
    }
    int index = neg.size() * 2;
    for (int i = neg.size(); i < pos.size(); i++) {
      arr[index] = pos[i];
      index++;
    }
  }
}

int main() {
  int n;
  cin >> n;
  int arr[n];
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }
  alternateOrder(arr, n);
  for (int i = 0; i < n; i++) {
    cout << arr[i] << " ";
  }
  return 0;
}