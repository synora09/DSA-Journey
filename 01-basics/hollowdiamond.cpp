#include<iostream>
using namespace std;
int main(){
    int n=4;
    
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        cout<<"*";
        int a=i-1;
        for(int m=1;m<=2*a-1;m++)
        {
            cout<<" ";
        }
        if(a!=0)
        cout<<"*";
cout<<endl;

    }
    for(int i=0;i<n-1;i++){
        for(int j=0;j<=i;j++){
            cout<<" ";
        }
        cout<<"*";
        for(int m=0;m<n-1-2*i+1;m++){
            if(m>0)
            cout<<" ";
        }
        if(i<n-2)
        cout<<"*";
        cout<<endl;
    }
}