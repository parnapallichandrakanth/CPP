#include<iostream>
using namespace std;
int main(){
    int ch;
    cout<<"Enter the value of ch\n";
    cin>>ch;
    switch(ch){
        case 1:
        cout<<"I am king";
        break;
        case 2:
        cout<<"I am kings king";
        break;
        default:
        cout<<"Really you are king";
        break;

    }
    return 0;
}