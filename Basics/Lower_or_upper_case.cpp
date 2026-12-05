#include<iostream>

using namespace std;

int main(){
    char ch;
    cout<<"Enter a character:";
    cin>>ch;
    if(ch>='a'&&ch<='z'){
        cout<<"Entered character is lower case\n"<<endl;
    }else if(ch>='A'&&ch<='Z'){
        cout<<"Entered character is upper case\n"<<endl;
    }else{
        cout<<"Invalid character\n";
    }

    //Another Method

    // if(ch >= 97 && ch <= 122){
    //     cout<<"Entered character is lower case\n"<<endl;
    // }else if(ch >= 65 && ch <= 90){
    //     cout<<"Entered character is upper case\n"<<endl;
    // }else{
    //     cout<<"Invalid character\n";
    // }

    return 0;
}