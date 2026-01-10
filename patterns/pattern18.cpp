#include<bits/stdc++.h>
using namespace std;
void pattern(int n){

    //upper
//left stars
for(int i=1;i<=n;i++){
    for(int j=1;j<=(n-i+1);j++){
cout<<"*";
    }
 

//spaces
for(int k=1;k<=2*(i-1);k++){
    cout<<" ";}
//right stars

    for(int j=1;j<=(n-i+1);j++){
cout<<"*";
    }
    cout<<endl;
}


   //lower
//left stars
for(int i=1;i<=n;i++){
    for(int j=1;j<=i;j++){
cout<<"*";
    }
 

//spaces
for(int k=1;k<=2*(n-i);k++){
    cout<<" ";}
//right stars

    for(int j=1;j<=i;j++){
cout<<"*";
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