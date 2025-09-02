
#include<iostream>
#include<string.h>
#include<cstdio>
#include<algorithm>
using namespace std;

typedef unsigned long long ULL; 

const int N=2000005,base=131;
ULL hl[N],hr[N],p[N];
char str[N];

ULL get(ULL h[],int l,int r){
    return h[r]-h[l-1]*p[r-l+1];
}
int T=1;
int res=0;

int main(){
    
    while(scanf("%s",str+1),strcmp(str+1,"END")){
        int n=strlen(str+1);

        for (int i=n*2;i>0;i-=2){
            str[i]=str[i/2];
            str[i-1]='z'+1;
            
        }
        n*=2;

        hl[0]=0,p[0]=1;
        for (int i=1;i<=n;i++){
            hl[i]=hl[i-1]*base+str[i]-'a'+1;
            p[i]=p[i-1]*base;
        }
        hr[0]=0;
        for (int i=n;i>=1;i--){
            hr[n-i+1]=hr[n-i]*base+str[i]-'a'+1;
        }

        for(int i=1;i<=n;i++){
            int l,r,mid;
            l=0;r=min(i-1,n-i);
            while(l<r){
                mid=l+r+1>>1;

                if(get(hl,i-mid,i-1)!=get(hr,n - (i + mid) + 1, n - i))r=mid-1;
                else l=mid;
            }
           
            
            if (str[i-l]<='z')res=max(res,l+1);
            else res=max(res,l);
        }
        printf("Case %d: %d\n",T++,res);
        res=0;
    }
    return 0;
}