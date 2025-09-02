#include<bits/stdc++.h>

using namespace std;

typedef long long LL;

const int N=1000010;
bool st[N];
int primes[N];
int primes2[N];
int l,u;
int cnt=0;

void g_p(int n){
    memset(st, 0, sizeof st);
    cnt=0;
    for(int i=2;i<=n;i++){
        if(!st[i])primes[cnt++]=i;
        for(int j=0;primes[j]*i<=n;j++){
            st[primes[j]*i]=true;
            if(i%primes[j]==0)break;
        }

    }
}

int main(){
    
    while(cin>>l>>u){
        g_p(50000);
        memset(st, 0, sizeof st);
        
        for(int i=0;i<cnt;i++){
            LL p=primes[i];
            for(LL j=max(2*p,(l+p-1)/p*p);j<=u;j+=p){
                st[j-l]=true;
            }
        }

        cnt=0;
        for(int i=0;i<=u-l;i++){
            if(!st[i]&&i+l>1)primes2[cnt++]=i+l;
        }
        
        int maxp,minp;

        if(cnt<2){
            printf("There are no adjacent primes.\n");
        }else{
            maxp=0,minp=0;
            for(int i=0;i+1<cnt;i++){
                int d=primes2[i+1]-primes2[i];
                if(d<primes[minp+1]-primes[minp])minp=i;
                if(d>primes[maxp+1]-primes[maxp])maxp=i;
            }
            
            printf("%d,%d are closest, %d,%d are most distant.\n",
            primes2[minp],primes2[minp+1],primes2[maxp],primes2[maxp+1]);
        }
    }

    return 0;
}