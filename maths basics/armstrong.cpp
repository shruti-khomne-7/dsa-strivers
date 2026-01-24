 #include<bits/stdc++.h>
using namespace std;


int printdigits(int num){
    int sum=0;
    while(num!=0){
        int digit=num%10;
        sum=sum+(digit*digit);
        num=num/10;
    }

return sum;
}
    
int main(){

    int num;
    cout<<"enter the number ";
    cin>>num;
    cout<<printdigits(num)<<endl;
    
    return 0;
}
