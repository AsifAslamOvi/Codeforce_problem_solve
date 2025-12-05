#include<bits/stdc++.h>
using namespace std;
int main(){
    long long int n;
    cin>>n;
    long long int arr[n];
    int count = 1;
    for(int i = 0; i < n; i++){
        cin>>arr[i];
    }
    if(n==1){
        cout<<1<<endl;
        return 0;
    }
    int max_count = INT_MIN;
    for(int i = 0; i < n-1 ; i++){
        if(arr[i]<=arr[i+1]){
            count++;
        }
        else{
            count = 1;
        }
        if(count > max_count){
            max_count = count;
        }
    }
    cout<<max_count<<endl;
}