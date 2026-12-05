#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

int main(){
    string s ;
    bool isAlter = true;
    cout<<"Enter Binary in String:";
    getline(cin,s);
    
    cout<<endl;
    int MaxSwap = 0;
    for(int i = 0;i<s.length();i++){
        if(s[i] != (i%2 + '0')){
            isAlter = false;
        }
    }
    
    if(!isAlter){
        s = s.substr(1) + s[0];

    }
    for(int i = 0;i<s.length();i++){
        if(s[i] != (i%2 + '0')){
            MaxSwap++;
        }
    }
    cout<<min(MaxSwap,(int)s.length()-MaxSwap);

    return 0;
}