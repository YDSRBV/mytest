#include<iostream>
#include<cstring>
#include<string.h>
#include<cstdio>
using namespace std;

typedef unsigned long long ULL;


const int base=131,N=1000005;
char str[N];
ULL ha[N];
ULL p[N];

ULL get(int l,int r){
    return ha[r]-ha[l-1]*p[r-l+1];
}


int main(){
    scanf("%s",str+1);
    int n=strlen(str+1);
    
    
    int m;
    cin>>m;
    

    ha[0]=0; p[0]=1;
    for(int i=1;i<=n;i++){
        ha[i]=ha[i-1]*base+str[i]-'a'+1;
        p[i]=p[i-1]*base;
    }

    while(m--){
        int l1,l2,r2,r1;
        cin>>l1>>r1>>l2>>r2;
        if(get(l1,r1)==get(l2,r2))cout<<"Yes"<<endl;
        else cout<<"No"<<endl;
    }


}