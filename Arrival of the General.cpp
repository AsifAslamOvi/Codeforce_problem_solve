#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    int max_position = INT_MIN;
    int min_position = INT_MAX;
    int max = INT_MIN, min = INT_MAX;
    for(int i = 0; i < n; i++){
        cin>>arr[i];
        if(arr[i] > max){
            max = arr[i];
            max_position = i+1;
        }
        if(arr[i] <= min){
            min = arr[i];
            min_position = i+1;
        }
    }
    //cout<<max_position<<" "<<min_position<<endl;
    if(max_position>min_position){
        cout<<((max_position-1)+(n-min_position-1))<<endl;
    }
    else{
        cout<<((max_position-1)+(n-min_position))<<endl;
    }
}