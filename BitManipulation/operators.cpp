#include<bits/stdc++.h>
using namespace std;

int main(){
    int a = 0b1001;  // binary literal
    int b = 0b1100;

    cout << (a & b) << endl;  // AND
    cout << (a | b) << endl;  // OR
    cout << (a ^ b) << endl;  // XOR
    cout << (~a) << endl;     // NOT
    cout << (a << 1) << endl; // Left shift
    cout << (a >> 1) << endl; // Right shift
}