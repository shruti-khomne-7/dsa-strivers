//ithbitisset
#include<bits/stdc++.h>
using namespace std;

bool checkithbit(int x,int i){
  
return 1<<i & x;
}

int main(){
int b= checkithbit(5,1);
cout<<(b?"set":"not set");
}