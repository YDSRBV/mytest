#include <iostream>
#include <cstdio>  // 包含 scanf/printf
#include <string> 

using namespace std;

const int N=1010;

string instruction;

int maxv,minv;


int main(){
    cin>>instruction;
    int n=instruction.size();
    int touzi[N]={0};
    int sign=1;

    int i=0;
    while(i<n){
        if(instruction[i]=='+'||instruction[i]=='-'){
            sign=((instruction[i]=='+')?1:-1);
            i++;

        }else{
            int h=i;
            while(i<n&&instruction[i]!='+'&&instruction[i]!='-'){
                i++;
            }
            string token=instruction.substr(h,i-h);

            size_t d_pos=token.find('d');
            if(d_pos<token.length()){
                int x=1;
                if(d_pos>0){
                    string tou1=token.substr(0,d_pos);
                    x =stoi(tou1);
                }

                string tou2=token.substr(d_pos+1);
                int y=stoi(tou2);

                touzi[y]+=x;

                if(sign==1){
                    maxv+=x*y;
                    minv+=x;
                }else{
                    maxv-=x;
                    minv-=x*y;
                }
            }else{
                int num=stoi(token);
                if(sign==1){
                    maxv+=num;
                    minv+=num;
                }else{
                    maxv-=num;
                    minv-=num;
                }
            }
        }
    }

    for(int i=2;i<N;i++){
        if(touzi[i]>0){
            cout<<i<<" "<<touzi[i]<<endl;
        }
    }
    cout<<minv<<" "<<maxv<<endl;


    return 0;
}