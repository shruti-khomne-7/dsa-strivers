/*

4 4 4 4 4 4 4
4 3 3 X 3 3 4
4 3 2 X 2 3 4
4 X X 1 X X 4
4 3 2 X 2 3 4
4 3 3 X 3 3 4
4 4 4 4 4 4 4

*/
#include<bits/stdc++.h>
using namespace std;

void print(int n){
    int m=2*n-1;
    int h=((2*n)+1)/2;
for(int i=1;i<=m;i++){
    for(int j =1;j<=m;j++){
        int l=min(min(i,j),min(m-i+1,m-j+1));
        if((j==h&&i==h)||(i==h&&j==1)||(j==h&&i==1)){
           cout<<n-l+1; 
        }
        else if((i==h&&j<2*n-1)||(j==h&&i<2*n-1)){
            cout<<"X";
        }
        else{
        cout<<n-l+1;
        }
    }
    cout<<endl;
}
}

int main(){
    int n;
    cout<<"enter the no.";
    cout<<endl;
    cin>>n;
    print(n);
}



