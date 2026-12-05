#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;
int result(char s){
    switch(s){
        case 'I' :return 1;
        case 'V':return 5;
        case 'X':return 10;
        case 'L': return 50;
        case 'C': return 100;
        case 'D': return 500;
        case 'M':return 1000;
    }
    return 0;
}

int main(){
    string s;
    int Result = 0;

    cout<<"Enter Roman Number in String:";
    getline(cin,s);

    cout<<"Entered String is:"<<s<<endl;
    for(int i = 0;i<s.length();i++){
        if(i+1 < s.length() && result(s[i]) < result(s[i+1])){
            Result -= result(s[i]);
        }
        else{
            Result += result(s[i]);
        }
    }
    cout<<"Result is :"<<Result;

    return 0;
}