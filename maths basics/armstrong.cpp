 #include<bits/stdc++.h>
using namespace std;


bool printdigits(int num){
    int sum=1;
    int count=0;
    int orignal=num;
int totsum=0;
      while(orignal!=0){
     count++;
        orignal=orignal/10;
    }
orignal=num;
    while(num!=0){
        int digit=num%10;
for(int i=0;i<count;i++){
    sum=sum*digit;
}     
 totsum=totsum+sum;
sum=1;
       num=num/10;
        
    }
    

return (orignal==totsum);
}
    
int main(){  

    int num;
    cout<<"enter the number ";
    cin>>num;
    cout<<printdigits(num)<<endl;
    
    return 0;
}
