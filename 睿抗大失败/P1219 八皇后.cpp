#include<bits/stdc++.h>

using namespace std;

const int N=15;

int a[N],lie[N],lx[N+N],rx[N+N];
int row;
int n;
int totalp,ans;

void q_print(){
    for(int i=1;i<=n;i++){
        cout<<a[i]<<' ';
    }
    cout<<endl;
}

void queen(int row){
    if(row>n){
        totalp++;
        if (totalp<= 3) {
            q_print();
        }
        return;
    }
    for(int i=1;i<=n;i++){
        int diag1=row+i;
        int diag2=row-i+n;
        if(!lie[i]&&!lx[diag1]&&!rx[diag2]){
            a[row]=i;
            lie[i]=1;
            lx[diag1]=1;
            rx[diag2]=1;
            queen(row+1);
            lie[i]=0;
            lx[diag1]=0;
            rx[diag2]=0;

        }
    }
}

int main(){
    cin>>n;
    queen(1);
    cout<<totalp;
    return 0;
}