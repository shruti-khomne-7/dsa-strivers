#include<bits/stdc++.h>
using namespace std;

void print5(int n){
    int s = n - 1;

    for(int i=1; i<=n;i++){
        for(int j=1;j<=s;j++){
            cout<<" ";

        }
        s--; 
        for(int k=1; k<=(2*i-1); k++){
            cout<<"*";
        }
        cout<<endl;
    }

    for(int i =1; i<=n; i++){
    for(int k=1;k<=i;k++){
        cout<<" ";
    }
    for(int j=1;j<=(2*n-2*i-1);j++){
        cout<<"*";
    }
    
    cout<<endl;
    }
}

int main()
{
    int n;
    cout<<"enter the no. of rows";
    cin>>n;
    print5(n);
}