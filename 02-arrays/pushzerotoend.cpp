#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> arr = {1, 0, 2, 3, 2, 0, 0, 4, 5, 1};
    vector<int> temp;
    for(int i=0;i<arr.size();i++){
        if(arr[i]!=0){
            temp.push_back(arr[i]);
        }
    }
    int n=temp.size();
    for(int i=0;i<n;i++){
        arr[i]=temp[i];

    }
     for(int i=n;i<arr.size();i++){
        arr[i]=0;

}
for(int i=0;i<arr.size();i++){
    cout<<arr[i];
}
}