#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

int main(){
    string s;
    cout<<"Enter String to Reverse:";
    getline(cin,s);
    string ans = "";

    reverse(s.begin(),s.end());
    for(int i = 0;i<s.length();i++){
        string word = "";
        while(i<s.length() && s[i] != ' ' ){
            word += s[i];
            i++;
        }
        reverse(word.begin(),word.end());
        if(word.length() > 0){
            ans += " "+word;
        }
    }
    cout<<"Reverse words are:"<<ans.substr(1);

    return 0;
}