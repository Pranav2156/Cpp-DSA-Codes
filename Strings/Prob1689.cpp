#include<iostream>
#include<vector>


using namespace std;

int main(){
    string Number ;
    cout<<"Enter any number:";
    cin>>Number;
    int Maxof = 0;
    for(char c:Number){
        Maxof = max(Maxof,c-'0');
    }
    cout<<"Max possible deci-binary addition possible is:"<<Maxof;
    return 0;
}