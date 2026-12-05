#include<iostream>

using namespace std;

int main(){
    float floatnum;
    cout<<"Enter a float number:";
    cin>>floatnum;

    int intnum = int(floatnum);

    float floatnum2 = floatnum * 2;
    int intnum2 = int(floatnum2);

    cout<<"Results"<<endl;
    cout<<"First float number:"<<floatnum<<endl;
    cout<<"First integer number:"<<intnum<<endl;
    cout<<"Second float number:"<<floatnum2<<endl;
    cout<<"Second integer number:"<<intnum2<<endl;

    return 0;
}