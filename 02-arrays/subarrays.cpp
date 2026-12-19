#include<iostream>
using namespace std;
int main(){
    int n=5;
    int i;
int arr[n]={1,2,3,4,5};
for(i=0;i<n;i++){
    for(int j=i;j<n;j++){
        for(int z=i;z<=j;z++)
        cout<<arr[z];
        cout<<" ";
    }
    cout<<endl;
}
}