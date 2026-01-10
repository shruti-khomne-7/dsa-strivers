#include<bits/stdc++.h>
using namespace std;
void pattern(int n){


  
for(int i=1;i<=n;i++){
  char a=(n-i)+'A';
for(int j=1;j<=i;j++){
    cout<<a;
  a++;
}
cout<<endl;
}

}

int main(){
    int n;
    cout<<"enter the n value"<<endl;
    cin>>n;
    pattern(n);
}