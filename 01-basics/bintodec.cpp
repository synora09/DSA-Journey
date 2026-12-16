#include<iostream>
#include<math.h>
using namespace std;
int bintodec(int a){
    int powe=0;
    int ans=0;
    int digits=0;
   
    while(a!=0){
   int b=a%2;
   ans+=b*pow(2,powe);
   a/=10;
   powe++;
        


    }
 return ans;
}
int main(){
cout<<bintodec(101010);
}