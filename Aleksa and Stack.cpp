#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long int n;
        cin>>n;
        vector<int>arr;
        int a = n, b = n+1, c = n+1;
        while(n--){
            if(a == b){
                a++;
                b+=2;
                //c+=3;
            }
            if(b == c){
                b+=3;
                c+=5;
            }
            if(a == c){
                a++;
                c+=7;
            }
            if(((3*c)%(a+b)==0)){
                a+=1;
                b+=3;
                c+=5;
            }
            arr.push_back(a);
            a = b;
            b = c;
            c = c + 5;
        }
        for(int i = 0 ; i < arr.size() ; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
}