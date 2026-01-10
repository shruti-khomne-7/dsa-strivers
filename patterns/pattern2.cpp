#include<bits/stdc++.h>
using namespace std;


void print2(int m,int n){
for(int i=1;i<=m;i++){

    for(int j=1;j<=n;j++){
           cout<<"* ";
    }
    cout<<endl;
}
}


int main(){
    int n,m;
    cout<<"enter the no. of rows"<<endl;
    cin>>m;
     cout<<"enter the no. of columns"<<endl;
    cin>>n;
    print2(m,n);
}