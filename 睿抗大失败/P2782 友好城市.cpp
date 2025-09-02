
#include<iostream>
#include<cstring>
#include<cstdio>
#include<algorithm>
#include<set>
using namespace std;

const int N=2e5+10;
int  b[N] , f[N];

int main(){
    int n;
    cin>>n;
    pair<int,int> a[n];

    for(int i=1;i<=n;i++){
        cin >> a[i].first >> a[i].second;
    }
    
    sort(a+1,a+n+1);
     for(int i=1;i<=n;i++){
        
        cout << a[i].first <<" "<< a[i].second<<endl;
    }
    

    int f[N]={0};
    int len=0;
    for(int i=1;i<=n;i++){
        int l=0,r=len;

        if (a[i].second>f[len])f[++len]=a[i].second;
        else{
            while(l<r){
                int mid=(l+r)/2;
                if(a[i].second>f[mid])r=mid;
                else l=mid+1;
            }
            f[l]=min(a[i].second,f[l]);
        }
    }

    cout<<len;
}