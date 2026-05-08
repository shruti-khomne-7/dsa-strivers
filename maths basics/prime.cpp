#include<bits/stdc++.h>
using namespace std;


bool printdigits(int num){
    int count=0;
    int i;
    if(num==0||num==1){
        return false;
    }
    for(i=1;i<=num-1;i++){
if(num%i == 0){
    count++;
}
 }


return count<=1;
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
