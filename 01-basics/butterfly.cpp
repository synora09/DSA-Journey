#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        for(int m=1;m<=2*(n-i);m++){
            cout<<" ";
        }
        for(int k=1;k<=i;k++){
            cout<<"*";
        }
        cout<<endl;
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i+1;j++){
            cout<<"*";
        }
        for(int m=1;m<=2*(i-1);m++){
            cout<<" ";
        }
        for(int k=1;k<=n-i+1;k++){
            cout<<"*";
        }
        cout<<endl;
    }

}