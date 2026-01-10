#include<bits/stdc++.h>
using namespace std;
void pattern(int n){

//spaces
for(int i=1;i<=n;i++){
     for(int j=1;j<=n-i;j++){
        cout<<" ";
    }
    char a=1+64;
for(int j=1;j<=i;j++){
    cout<<a;
  a++;
}
a-=2;
for(int k=i-1;k>=1;k--){
    cout<<a;
  a--;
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