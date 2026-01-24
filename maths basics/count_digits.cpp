#include<bits/stdc++.h>
using namespace std;


/*
int printdigits(int num){
    int count=0;
    while(num!=0){
       count++;
        num=num/10;
        
    }
  cout<<count<<endl;
  return 0;
}

    */
int printdigits(int num){
    int count=(int)(log10(num)+1);
    cout<<count<<endl;
    return 0;
}
    
int main(){

    int num;
    cout<<"enter the number ";
    cin>>num;
    printdigits(num);
    
}