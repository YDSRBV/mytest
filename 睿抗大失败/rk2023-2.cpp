#include<iostream>
#include<cstdio>
#include<string>


using namespace std;

int n,m;
int main(){
    cin>>n>>m;
    
    string drink[n+1];
    char rating;
    int index[n+1];
    for(int i=1;i<=n;i++){
        cin>>drink[i]>>rating;
      
        if(rating=='A')index[i]=1;
        else if(rating=='B')index[i]=2;
        else if(rating=='C')index[i]=3;
        else index[i]=4;
        
    }
    
    string drn;
    for(int i=1;i<=m;i++){
        cin>>drn;

        bool runf=false;
        for(int j=1;j<=n;j++){                                //刚好相等
            if(drn==drink[j]){
                cout<<index[j]<<endl;
                runf=true;
                break;
            }
        }
        if(runf)continue;
        
        int cnt,head,tail;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(drn==drink[i]+drink[j]){
                    head=i;
                    tail=j;
                    cnt++;
                    runf=true;
                }
            }    
        }

        if(cnt==1)cout<<char(index[head]+'A'-1)<<char(index[tail]+'A'-1)<<endl;                 //有几种组合
        else if(cnt>1)cout<<'D'<<endl;
        if(runf)continue;

        cout<<'D'<<endl;

    }
}