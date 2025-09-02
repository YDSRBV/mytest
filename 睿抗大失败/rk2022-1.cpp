#include<iostream>
#include<cstring>
#include<cstdio>
#include<algorithm>
using namespace std;

const int N=1010;

int main(){
    int n,m;
    cin>>n>>m;

    int sum=0,co=0;
    int a[N];
    for(int i=1;i<=n;i++){
        cin>>a[i];
        
        if(sum>10)sum=10;
        
        if (sum+a[i]>10){
            sum=0;
            co++;
            cout<<a[i]<<endl;
        }else sum+=a[i];
    }

    cout<<co;

}