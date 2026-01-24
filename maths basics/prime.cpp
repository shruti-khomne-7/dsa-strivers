#include<bits/stdc++.h>
using namespace std;


bool printdigits(int num){
    int count=0;
    int i;
    for(i=2;i<=num-1;i++){
if(num%i == 0){
    count++;
}
 }


return count<=0;
}
    
int main(){

    int num;
    cout<<"enter the number ";
    cin>>num;
    if(printdigits(num)){
    cout<<"it is prime"<<endl;
    }
    else{
        cout<<"not a prime"<<endl;
    }
    
    return 0;
}
