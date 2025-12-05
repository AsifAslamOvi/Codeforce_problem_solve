#include<bits/stdc++.h>
using namespace std;
int main(){
    long long int t,sum=0;
    cin>>t;
    for(int i=0;i<t;i++){
        long long int n;
        cin>>n;
        long long int arr[n];
        for(long long int j=0;j<n;j++){
            cin>>arr[j];
        }
        for(long long int j=0;j<n;j++){
            if(arr[j]<0 and arr[j]==arr[j+1]){
                arr[j]=arr[j]*(-1);
                arr[j+1]=arr[j+1]*(-1);
            }
            else if(arr[j]>0 and arr[j]==arr[j+1]){
                arr[j]=arr[j]*(-1);
                arr[j+1]=arr[j+1]*(-1);
            }
        }
        for(long long int k=0;k<n;k++){
            sum+=arr[k];
        }
        cout<<sum<<endl;
        sum=0;
    }
}