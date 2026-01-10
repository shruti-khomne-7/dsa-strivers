#include<bits/stdc++.h>
using namespace std;
void pattern(int n){

int k=(2*n)-1;

for(int i=1;i<=k;i++){
    for(int j=1;j<=k;j++){
        int l=min(min(i,j),min(k-i+1,k-j+1));
        cout<<n-l+1;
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