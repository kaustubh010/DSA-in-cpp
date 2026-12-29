#include <bits/stdc++.h>
using namespace std;

void printAllSubs(int index, vector<int>& ds, int arr[], int n) {
  if (index >= n) {
    for (auto it : ds) {
      cout << it << " ";
    }
    if (ds.size() == 0) {
      cout << "{}";
    }
    cout << endl;
    return;
  }
  // take and pick the particular index for the subsequence
  ds.push_back(arr[index]);
  printAllSubs(index + 1, ds, arr, n);
  // not take and not pick condition, this element is not added to your
  // subsequence
  ds.pop_back();
  printAllSubs(index + 1, ds, arr, n);
}

int main() {
  int n;
  cin >> n;
  int arr[n];
  vector<int> ds;
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }
  printAllSubs(0, ds, arr, n);
  return 0;
}