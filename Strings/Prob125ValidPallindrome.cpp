#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<cctype>

using namespace std;

int main(){
   string str;
   bool isPallin = true;

    cout<<"Enter items in string:";
    getline(cin,str);

    int start = 0;
    int end = str.length()-1;

    while(start<= end){
        if(!isalnum(str[start])){
            start++;
            continue;
        }
       if( !isalnum(str[end])){
            end --;
            continue;
        }
        if(tolower( str[start]) != tolower( str[end])){
            isPallin = false;
        }
        start++;
        end --;
    }
    if(isPallin == false){
        cout<<"Given String is not Pallindrome";
    }
    else{
        cout<<"Give String is Pallindrome";
    }

    return 0;
}