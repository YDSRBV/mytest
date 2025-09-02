
#include<iostream>
#include<string>
#include<cstdio>
#include<stack>
using namespace std;

typedef long long LL;

const int N=100005;
int l[N],r[N];
LL h[N];

int main(){
    int n,m,p;
    p=0;

    while(scanf("%d", &n),n){
        
        
        for(int i=1;i<=n;i++){
            cin>>h[i];
            
        }
        h[0] = h[n + 1] = -1;

        stack<int> st_l;      // 使用标准库栈
        st_l.push(0); 
        for(int i=1;i<=n;i++){
            while(h[i]<=h[st_l.top()])st_l.pop();          //pop
            l[i]=i-st_l.top();
            
            st_l.push(i);                           //push
            
        }
        
        stack<int> st_r;      // 使用标准库栈
        st_r.push(n+1); 
        
        for(int i=n;i<=1;i--){
            while(h[i]<=h[st_r.top()])st_r.pop();          //pop
            r[i]=st_r.top()-i;
            
            st_r.push(i);                           //push
            
        }

        LL max=0;
        for(int i=1;i<=n;i++){
            if(h[i]*(l[i]+r[i]-1)>=max)max=h[i]*(l[i]+r[i]-1);
        }
        cout<<max<<endl;

        

    }
}