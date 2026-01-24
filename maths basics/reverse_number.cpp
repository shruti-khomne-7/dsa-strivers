#include<bits/stdc++.h>
using namespace std;


int printdigits(int num){
    int reverse=0;
  while(num!=0){
    int digit=num%10;
    
    reverse=reverse*10 + digit;

    num=num/10;

   
}
  return reverse; 
}
    
int main(){

    int num;
    cout<<"enter the number ";
    cin>>num;
    cout<<printdigits(num)<<endl;
    return 0;
}
