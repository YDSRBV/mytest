#include<bits/stdc++.h>

using namespace std;

const int N=10010;
int T,n;
int a[N];

int main(){
    cin>>T;
    while(T--){
        cin>>n;
        int orm=0; 
        for(int i=1;i<=n;i++){
            cin>>a[i];
            orm^=a[i];
        }
        if(orm==0){
            cout<<"No"<<endl;
        }else{
            cout<<"Yes"<<endl;
        }

    }
}