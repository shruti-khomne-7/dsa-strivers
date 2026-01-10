#include<bits/stdc++.h>
using namespace std;


void print(int n){
    int m = (n + 1) / 2;

for(int i=1;i<=n;i++){
    for(int j=1;j<=n;j++){
        if((i<=m&&j==1)||(j>=m&&i==1)||(i>=m&&j==n)||(i==n&&j<=m)||(i==m&&j<=n)||(j==m&&i<=n)){
        cout<<"*";}
       else{
cout<<" ";
       }
    }cout<<endl;
}
}

int main(){
    int n;
    cout<<"give an odd no.";
    cout<<endl;
    cin>> n;
    print(n);
}