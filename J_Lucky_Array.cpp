#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    int smallest_number = 0;
    int min_number = INT_MAX;
    for(int i=0; i<n-1; i++){
        // cout << arr[i];
        for(int j=i+1; j<n; j++){
            // if(arr[i] > arr[j]){
            //     smallest_number++;
            //     cout << "i =>" << arr[i] << endl;
            //     cout << "j =>" << arr[j] << endl;
            // }

            // int output = min(arr[i],arr[j]);
            cout << min(arr[i],arr[j]);
            
        }
    }

    // cout << smallest_number;

    // if(smallest_number % 2 == 0){
    //     cout << "Lucky";
    // }else{
    //     cout << "Unlucky";
    // }

    return 0;
}