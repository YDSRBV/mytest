#include<bits/stdc++.h>

using namespace std;

const int N=1e5+10;


int main(){
    int n;
    cin>>n;
    int pos[n+1];
    for(int i=1;i<=n;i++){
        cin>>pos[i];
    }
    sort(pos+1,pos+n+1);

    int res=0;
    for(int i=n;i<=n/2;i--){
        res+=pos[i]-pos[n-i+1];
    }

    cout<<res<<endl;
    return 0;
}