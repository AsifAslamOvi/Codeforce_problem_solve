#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int a=8,b=8;
        char str[a][b];
        char res[8];
        for(int i = 0; i < 8; i++){
            for(int j = 0; j < 8; j++){
                cin>>str[i][j];
            }
        }
        int k = 0;
        for(int i = 0; i < b; i++){
            for(int j = 0; j < a; j++){
                if(str[i][j]>='a' and str[i][j]<='z'){
                    res[k]=str[i][j];
                    k++;
                }
            }
        }
        for(int i = 0; i < k; i++){
            cout<<res[i];
        }
        cout<<endl;
    }
}