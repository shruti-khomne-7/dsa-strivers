#include<bits/stdc++.h>
using namespace std;
void print5(int n){
    for(int i=1; i<=n;i++){
        for(int j=1;j<=(n+1-i);j++){
            cout<<j;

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