#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    // Sorting 
    // sort(arr , arr+n); // Ascending
    sort(arr , arr+n, greater<int>()); // Descending

    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }

    return 0;
}