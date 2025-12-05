#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int arr[n] , b[n];
        for(int i = 0; i < n; i++){
            cin>>arr[i];
            b[i] = arr[i];
        }
        sort(b,b+n);
        bool bul = false;
        for(int i = 0; i < n; i++){
            if(arr[i] != b[i]){
                cout<<"0"<<endl;
                bul = 1;
                break;
            }
        }
        if(bul == false){
            int min = INT_MAX;
            int indx;
            for(int i = 0; i < n-1; i++){
                if(arr[i+1]-arr[i]<min){
                    min = arr[i+1]-arr[i];
                    indx = i;
                }
            }
            int ans;
            ans = ((arr[indx+1] - arr[indx])/2+1);
            cout<<ans<<endl;

        }

    }
}