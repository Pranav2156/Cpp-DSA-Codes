#include<iostream>

using namespace std;

int main(){
    int original = 100;

    int &ref = original;

    cout<<"Value of original variable is:"<<original<<endl;
    cout<<"Value of reference variable is:"<<ref<<endl;

    original = 200;

    cout<<"Value of original variable is:"<<original<<endl;
    cout<<"Value of reference variable is:"<<ref<<endl;

    ref = 400;

    cout<<"Value of original variable is:"<<original<<endl;
    cout<<"Value of reference variable is:"<<ref<<endl;



    return 0;
}