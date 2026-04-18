#include<iostream>
using namespace std;
int main(){
    int age,money;
    cout<<"Enter age and Money";
    cin>>age>>money;
    if(money>100 && age>18){
        //curly braces is important because here have 2 lines 
        // we have one line ii is ok but 
        //when we have 2 lines curly braces are important
        cout<<"coffie in starbucks"<<endl;
        cout<<"go to home"<<endl;
    }
    else
    {  
        cout<<"No coffie\n";
        cout<<"Go to clg"<<endl;
    }
    return 0;
}