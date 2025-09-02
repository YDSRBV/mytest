
#include<iostream>
#include<string>
#include<cstdio>
using namespace std;

typedef long long LL;

const int N=100005;
int pos[N],l[N],r[N];
LL h[N];

int main(){
    int n,m,p;
    p=0;

    while(scanf("%d", &n),n){
        
        
        for(int i=1;i<=n;i++){
            cin>>h[i];
            
        }
        h[0] = h[n + 1] = -1;

        pos[p]=0;
        for(int i=1;i<=n;i++){
            while(h[i]<=h[pos[p]])p--;          //pop
            l[i]=i-pos[p];
            p++;
            pos[p]=i;                           //push
            
        }
        
        p=0;
        pos[p]=n+1;
        for(int i=n;i>=1;i--){
            while(h[i]<=h[pos[p]])p--;          //pop
            r[i]=pos[p]-i;
            p++;
            pos[p]=i;                           //push
            
        }

        LL max=0;
        for(int i=1;i<=n;i++){
            if(h[i]*(l[i]+r[i]-1)>=max)max=h[i]*(l[i]+r[i]-1);
        }
        cout<<max<<endl;

        

    }
}