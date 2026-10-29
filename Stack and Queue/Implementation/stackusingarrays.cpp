#include<bits/stdc++.h>
using namespace std;
class Arraystack{


    private:
 int* stackarray;
 int capacity;
 int topindex;
public:
Arraystack(int size=100){
capacity=size;
stackarray= new int[capacity];
 topindex=-1;
}
~Arraystack(){
    delete[] stackarray;
}

void push(int x){
 if(topindex>=capacity-1){
    cout<<"stack overflow";
 }
 else stackarray[++topindex]=x;
}

void pop(){
    if(topindex==-1) cout<<"stack underflow";
    else topindex--;
}

void peek(){
     if(topindex==-1) cout<<"stack underflow";
    else cout<<stackarray[topindex];
}

void isFull(){
    if(topindex>=capacity-1){
    cout<<"stack overflow";
 } 
}

void isEmpty(){
     if(topindex==-1) cout<<"stack underflow"; 
}

};


int main(){
Arraystack stack;
vector<string> tasks={"Arraystack","push","push","push","pop","peek","isFull","isEmpty"};
vector<vector<int>> c={{},{5},{8},{9},{},{}};
     
for(size_t i=0;i<tasks.size();i++){
    if(tasks[i]=="push"){
            stack.push(c[i][0]);
    }
    else if(tasks[i]=="pop "){
            stack.pop();
    }
     else if(tasks[i]=="peek"){
            stack.peek();
    }
     else if(tasks[i]==" "){
            stack.isEmpty();
    }
    else if(tasks[i]==" "){
            stack.isFull();
    }
 
}

}