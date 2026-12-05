#include<iostream>
#include<vector>
#include<set>
#include<algorithm>
#include<string>

using namespace std;

bool isPallindrome(string s){
    string s2 = s;
    reverse(s2.begin(),s2.end());
    return s == s2;
}

void getpart(vector<vector<string>> &ans,vector<string> &partitionPart,string s){

    if(s.size() == 0){
        ans.push_back(partitionPart);
        return;
    }

    for(int i = 0;i<s.size();i++){
        string part = s.substr(0,i+1);
        if(isPallindrome(part)){
            partitionPart.push_back(part);
            getpart(ans,partitionPart,s.substr(i+1));
            partitionPart.pop_back();
        }
    }
}

int main(){
    string s ;
    cout<<"Fill String:";
    getline(cin,s);
    vector<vector<string>> ans;
    vector<string> partitionPart;

    getpart(ans,partitionPart,s);


    cout<<"All pallindromes are:"<<endl;

    for(auto row:ans){
        for(auto val:row){
            cout<<val<<" ";
        }
        cout<<endl;
    }


    return 0;
}