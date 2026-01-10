#include<iostream>
#include<bits/stdc++.h>
using namespace std;

void printArray(){

}
int main(){
int number[15];
cout<<"value at 12 index "<<number[19]<<endl;

//initialising an array
int second[3]={5,7,11};

//accessing an array
cout<< "value at 2 index " << second[2] <<endl;

//initialising all locations with zero
int third[10]={0};
cout<<"third"<<endl;
for(int i=0;i<=9;i++){

cout<< third[i]<<" ";
}

int fifth[10]={1};
int n=10;
//printArray(fifth,10);

int fifthSize=sizeof(fifth)/sizeof(int);
cout<<"Size of Fifth is "<<fifthSize<<endl;

char ch[6]={'a','b','c','r','p','s'};
cout<< ch[5] <<endl;


return 0;
}