#include<bits/stdc++.h>
using namespace std;


/*int gdc(int n,int m){
  int i;
  for( i=min(m,n);i>=1;i--){
    if((n%i==0) && (m%i==0)){
    
      break;
    }}
  return i;
}*/

/* my approach
int ecd(int n,int m){
int s=min(n,m);
int l=max(n,m);
while(s!=0 ){
    l=l-s;
    if(l<s) swap(l,s);
  }
return l;
}
*/
int ecd(int n,int m){
    int s=min(n,m);
int l=max(n,m); 
while(s>0 && l>0){
    l=l%s;
    if(l<s) swap(l,s);
      
}
return l;
}
int main(){
    int m,n;
    cout<<"enter two no.s"<<endl;
    cin>>n>>m;
    // cout<<"gcd is "<<gdc(n,m)<<endl;
     cout<<"gcd is "<<ecd(n,m)<<endl;
    
}