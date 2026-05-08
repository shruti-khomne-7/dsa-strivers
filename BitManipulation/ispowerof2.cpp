#include<bits/stdc++.h>
using namespace std;
bool  ispowerof2(int x){

    return x&(x-1);

}
int main(){

  int g=ispowerof2(1); 
  if(!g){
    cout<<"y";}
    else{
        cout<<"n";
    }
  
}