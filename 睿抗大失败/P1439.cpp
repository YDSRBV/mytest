
#include<iostream>
#include<string>
#include<cstdio>
#include<cstring>
#include<algorithm>
using namespace std;

const int N=100005;

int n;
int pos[N],a[N],b[N];
int f[N];


int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        pos[a[i]]=i;
    }
    for(int i=1;i<=n;i++){
        cin>>b[i];
        f[i]=0x7fffffff;
    }

    int len=0;
    f[0]=0;

    for (int i = 1; i <= n; i++) {
        int l=0,r=len,mid;
        if(pos[b[i]]>f[len])f[++len]=pos[b[i]];
        else{
            while(l<r){
                mid=(l+r)/2;
                if(f[mid]>pos[b[i]])r=mid;
                else l=mid+1;
            }

            f[l]=min(pos[b[i]],f[l]);
        }

        
    }
    
    cout << len << endl;
    return 0;

}