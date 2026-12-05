#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<stack>

using namespace std;

int main(){
    string s  = "({[]})";
    stack<char> sta;
    bool isTrue = true;

    for(char c:s){
        if(c=='(' || c== '{' || c == '['){
            sta.push(c);
        }
        else{
            if(sta.empty()) isTrue = false;

            if((c == ')' && sta.top()!='(') || ((c=='}') && (sta.top() != '{')) || ((c==']') && (sta.top()!='['))){
                isTrue = false;
            }
            sta.pop();
        }
    }
    if(isTrue && sta.empty()){
        cout<<"Give string has valid paranthesis";
    }
    return 0;
}