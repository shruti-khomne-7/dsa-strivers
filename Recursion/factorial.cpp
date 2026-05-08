#include<bits/stdc++.h>
using namespace std;


int fact(int n){
    if(n<0)
    return -1;
    
    if(n==0)
        return 1;
    
    
    return n*fact(n-1);
}
int main(){
    cout<<"enter the no. for factorial"<<endl;
    int n;
    cin>>n;
    cout<<fact(n);
}