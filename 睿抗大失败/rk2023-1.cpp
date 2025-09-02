#include<iostream>

using namespace std;

int main(){
    int n;
    cin>>n;

    int c[n],p[n];
    int res[2][3] = {{0}};

    for(int i=0;i<n;i++){
        cin>>c[i]>>p[i];
        res[c[i]][p[i]-1]++;
    }

    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            cout<<res[i][j];
            if(j!=2) cout<<" ";
        }
        cout<<endl;
    }

    for(int i=0;i<3;i++){
        if(res[0][i]>res[1][i]){
            cout<<"The first win!";
            break;
        }else if(res[0][i]<res[1][i]){
            cout<<"The second win!";
            break;
        }
    }

}