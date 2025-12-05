#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i = 0; i < t; i++){
        int a[3];
        int sum = 0;
        int min = INT_MAX;
        for(int j = 0; j < 3; j++){
            cin>>a[j];
            if(a[j]<min) min = a[j];
            sum+=a[j];
        }
        if((sum-min)>=10) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }

}