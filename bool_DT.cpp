#include<iostream>
using namespace std;
int main(){
     bool a=true;
     bool b=0;//false
     int c=a+b;
     cout<<c<<endl;
    int  x=12;
    int y=55;            //other than 0 is true value
    int z=true+false+x-y;//here true=1,false=0
    cout<<z<<endl;
    cout<<sizeof(bool)<<endl;
    if((x>y)==true){
        cout<<"x is greater\n";
    }
    else{
        cout<<"y is greater\n";
    }
 return 0;
}