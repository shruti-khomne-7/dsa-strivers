//Settherightmostbit

#include<bits/stdc++.h>
using namespace std;

int Settherightmostbit(int y){
    int x=y;
    int pos=0;
    while(x>0)
{if((x&1)==0){
x=x+1;

return x|(1<<pos);
}
else{
   x=x>>1;
   pos++;
}}
    return y;

}

int main(){
cout<<Settherightmostbit(2);
}