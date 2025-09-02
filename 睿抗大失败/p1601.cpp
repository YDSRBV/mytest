
#include<iostream>
#include<string>
#include<cstdio>
using namespace std;

string add(string num1,string num2){
    //提取每一位
    int sum;
    string res;
    int carry;

    if(num1.size()<num2.size()){
        swap(num1,num2);
    }
    for(int i=num1.size()-num2.size();i>0;i--){
        num2='0'+num2;
    }
    
    //每一位相加
    for(int i=num1.size()-1;i>=0;i--){
        sum=num1[i]-'0'+num2[i]-'0'+carry;
        carry=sum/10;
        sum=sum%10;
        res=char(sum+'0')+res;
    }
    //多出了位数
    if(carry>0){
        res=char(carry+'0')+res;
    }
    

    return res;
}

int main(){
    string a,b;
    cin>>a>>b;
    
    cout<<add(a,b);
    return 0;
}