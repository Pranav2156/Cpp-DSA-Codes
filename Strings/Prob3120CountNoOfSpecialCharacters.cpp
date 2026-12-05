#include<iostream>
#include<vector>
#include<set>
#include<algorithm>
#include<cctype>
#include<string>

using namespace std;

int main(){
    string s;
    cout<<"Enter Characters in string:";
    getline(cin,s);

    int count = 0;
    vector<bool> lower(26,false);
    vector<bool> upper(26,false);

    for(char item:s){
        if(islower(item)){
            lower[item - 'a'] = true;
        }
        else{
            upper[item - 'A'] = true;
        }
    }
    for(int i = 0;i<26;i++){
        if(lower[i] && upper[i]){
            count++;
        }
    }
    cout<<"Total count of special characters are:"<<count;

    return 0;
}