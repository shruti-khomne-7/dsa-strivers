#include<bits/stdc++.h>
using namespace std;


bool printdigits(int num){
    int original=num;
    int reverse=0;
  while(num!=0){
    int digit=num%10;
    
    reverse=reverse*10 + digit;

    num=num/10;}

return original==reverse;
}
    
int main(){

    int num;
    cout<<"enter the number ";
    cin>>num;
    if(printdigits(num)){
        cout<<"yes"<<endl;
    }
    else{
        cout<<"no"<<endl;
    }
    return 0;
}
