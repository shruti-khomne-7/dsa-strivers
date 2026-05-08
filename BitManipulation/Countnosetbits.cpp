//Countnosetbits
#include<bits/stdc++.h>
using namespace std;

int Countnosetbits(int n){
int count=0;
/*while(n>0){
    count+=n&1;
    n=n>>1;
}*/
while(n){
    n=n&(n-1);
    count++;
}
    return count;

}

int main(){
cout<<Countnosetbits(5);
}