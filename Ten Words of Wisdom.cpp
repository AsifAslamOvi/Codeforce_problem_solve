#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i = 0; i < t; i++){
        int n;
        cin>>n;
        int ans = 0, ans1;
        for(int j = 1; j <= n; j++){
            int a,q;
            cin>>a>>q;
            if(a<=10){
                if(q>ans){
                    ans = q;
                    ans1 = j;
                }
            }
        }
        cout<<ans1<<endl;
    }
}