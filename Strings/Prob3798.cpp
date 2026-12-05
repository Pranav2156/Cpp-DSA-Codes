#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

int main(){
    string s ;
    cout<<"Enter number and it should only have 1 or 2:";
    getline(cin,s);
    int pos = -1;
   
    for(int i = s.length()-1;i >=0;i--){
        if(s[i] == '2'){
            pos = i;
            break;
        }
    }

    if(pos == -1){

        cout<<"Largest Even number is:"<<" ";
    }
    else{
        cout<<"Largest Even number is:"<<s.substr(0,pos+1);

    }


    return 0;
}