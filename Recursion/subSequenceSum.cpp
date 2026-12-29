#include <bits/stdc++.h>
using namespace std;

int printAllSubsWithSum(int index, int s, int arr[], int sum, int n){
    if(index==n){
        if(s==sum){
            return 1;
        }
        return 0;
    }
    s+=arr[index];
    int l = printAllSubsWithSum(index+1,s,arr,sum,n);
    s-=arr[index];
    int r = printAllSubsWithSum(index+1,s,arr,sum,n);
    return l+r;
}

int main() {
    int n;
    int sum;
    cin>>n;
    cin>>sum;
    int arr[n];
    vector<int> ds;
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    cout<<printAllSubsWithSum(0, 0, arr, sum, n);
    return 0;
}