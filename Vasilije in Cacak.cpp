/* #include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n, k, x;
        long long int sum = (n/2)*(n+1);
        cin>>n>>k>>x;
        if(x<=k){
            cout<<"NO"<<endl;
        }
        else if(x > sum){
            cout<<"NO"<<endl;
        }
        /* else if((sum-x) != (n-k)){
            cout<<"NO"<<endl;
        } 
        else {
            cout<<"YES"<<endl;
        }
        cout<<(sum-x)<<endl;
    }
} */

#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n,k,x,p;
        cin>>n>>k>>x;
        int kk = (k*(k+1))/2;
        if(kk > x){
            cout<<"NO"<<endl;
            continue;
        }
        int sub = x - kk;
        int dv = sub / k;
        int md = sub % k;

        if(md > 0) p = k + dv + 1;
        else p = k+ dv;
        if(p > n) cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }

    return 0;
}
