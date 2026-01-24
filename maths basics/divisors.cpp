#include<bits/stdc++.h>
using namespace std;
int divisors(int num)
    
{
    int i;
    for(i=1;i<=num;i++){
        if(num%i==0){
            cout<<i<<" ";
        }
    }
    return 0;
}

int main(){

    int num;
    cout<<"enter the number ";
    cin>>num;
    divisors(num);
    return 0;
}
