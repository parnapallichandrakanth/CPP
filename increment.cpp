#include<iostream>
using namespace std;
int main(){
    int x=2;
    int y= x++ - ++x;
    // here is warning generated 
    //because we can use only one increment 
    cout<<y;
}