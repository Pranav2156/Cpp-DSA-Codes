#include<iostream>

using namespace std;

int c = 10;

int main(){
    int a=5,c=2;

    cout<<"Local value of c is"<<c<<'\n';
    cout<<"Global value of c is"<<::c;

    return 0;

}