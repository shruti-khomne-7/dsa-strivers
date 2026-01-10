#include<bits/stdc++.h>
using namespace std;
void pattern(int n){

//upper
for(int i=1;i<=n;i++){
    for(int j=1;j<=n;j++){
        if(i>=j){
            cout<<"*";
        }
        else{
            cout<<" ";
        }
    }
    for(int k=n;k>=1;k--){
        if(i>=k){
            cout<<"*";
        }
        else{
            cout<<" ";
        }
    }   cout<<endl;
}
  
//lower
for(int i=1;i<=n;i++){
    for(int j=1;j<=n+1;j++){
        if(j<=(n-i)){
            cout<<"*";
        }
        else{
            cout<<" ";
        }
    }
    for(int k=1;k<n;k++){
        if(k>=i){
            cout<<"*";
        }
        else{
            cout<<" ";
        }
    }   cout<<endl;
}

}

int main(){
    int n;
    cout<<"enter the n value"<<endl;
    cin>>n;
    pattern(n);
}