#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

int main(){
    string s;
    bool is = true;
    cout<<"Enter Binary in String:";
    getline(cin,s);

    for(int i = 1;i<s.length();i++){
       if(s[i] == '1' && s[i-1] == '0'){
        is = false;
       }
    }
    if(is){
        cout<<"Has Consecutive 1";
    }
    else{
        cout<<"Has not consecutive 1";
    }

    return 0;
}