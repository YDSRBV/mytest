
#include<iostream>
#include<string>
#include<cstdio>
using namespace std;

int main(){
    
    char c;
    int a[1000005];
    int o=0;
    int index=1;
    
    do{
        scanf("%c",&c);
        
        if(c<='9'&&c>='0'){
            o=o*10+(c-'0');
        }else if(c=='.'){
            a[index]=o;
            o=0;
            index++;
        }else if(c>'9'||c<'0'){
            index--;
            if(c=='-')a[index-1]=a[index-1]-a[index];
            if(c=='+')a[index-1]=a[index-1]+a[index];
            if(c=='*')a[index-1]=a[index-1]*a[index];
            if(c=='/')a[index-1]=a[index-1]/a[index];
            cout<<index;
            index--;
        }

    }while(c!='@');

    cout<<a[1];
    
}


// stack<int>q;
// string c;

// int main()
// {
//     cin>>c;
//     int a=0,b=0;
//     int i,j;
//     for(int k=0;k<c.length();k++)
//     {
//     	if(c[k]=='@') break;
//     	else if(c[k]=='.'){
//     		q.push(a);
//     		b=0,a=0;
// 		}
//     	else if(c[k]<='9'&&c[k]>='0'){
//     		a=b*10+c[k]-'0';
//     		b=a;
// 		}
// 		else{

// 			if(c[k]=='-') i=q.top(),q.pop(),j=q.top(),q.pop(), q.push(j-i);
// 			if(c[k]=='+') i=q.top(),q.pop(),j=q.top(),q.pop(), q.push(j+i);
// 			if(c[k]=='*') i=q.top(),q.pop(),j=q.top(),q.pop(), q.push(j*i);
// 			if(c[k]=='/') i=q.top(),q.pop(),j=q.top(),q.pop(), q.push(j/i);
// 		}
// 	}
// 	cout<<q.top()<<endl;

// }