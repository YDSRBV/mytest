#include<iostream>
#include<string>
#include<cstdio>
#include<stack>
using namespace std;

int main (){
    int q,n;
    cin>>q;

    int push[100005],pop[100005];
    int top=-1;

    for(int i=0;i<q;i++){
        cin>>n;
        for(int i=0;i<n;i++){cin>>push[i];}
        for(int i=0;i<n;i++){cin>>pop[i];}

        stack<int> stk;
        int pops=0;
        
        for(int x : push){
            stk.push(x);
            while(!stk.empty()&& pops < n&&stk.top()==pop[pops]){
                stk.pop();
                pops++;
            }

        }

        if(pops==n) cout<<"Yes"<<endl;
        else cout<<"No"<<endl;

        
    }
}


// #include<iostream>
// #include<string>
// #include<cstdio>
// using namespace std;

// int main (){
//     int q,n;
//     cin>>q;

//     int push[100005],pop[100005];
//     int top=-1;

//     for(int i=0;i<q;i++){
//         cin>>n;
//         for(int i=0;i<n;i++){cin>>push[i];}
//         for(int i=0;i<n;i++){cin>>pop[i];}

//         int stack[100005];
//         int pops=0;
        
//         for(int i=0;i<n;i++){
//             stack[++top]=push[i];
//             while (top >= 0&&stack[top]==pop[pops]){
                
//                 top--;
//                 pops++;
//             }
//         }

//         if(top==-1) cout<<"Yes"<<endl;
//         else cout<<"No"<<endl;

//         top=-1;
//     }
// }