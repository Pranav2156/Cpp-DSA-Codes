#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

int main(){
    string s,p;

    cout<<"Enter String:";
    getline(cin,s);

    cout<<"Enter part to find:";
    getline(cin,p);
    while(s.length()>0 && s.find(p)<s.length()){
        s.erase(s.find(p),p.length());
    }

    cout<<"After Removing some part:"<<s;

    return 0;
}