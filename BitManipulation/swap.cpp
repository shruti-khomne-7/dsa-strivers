
#include<bits/stdc++.h>
using namespace std;

int swap(int &a, int &b){
  a=a^b;
    b=a^b;
    a=a^b;
}
int main(){
int a=2;
int b=5;
  swap(a,b);
   cout<<"a"<<" "<<a<<" "<<"b"<<" "<<b;
   return 0;
}
