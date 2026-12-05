#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

int main(){
    string str;

    cout<<"Enter items in string:";
    getline(cin,str);

    cout<<"Before reversing string is:"<<str<<endl;

    int start = 0;
    int end = str.length()-1;

    while(start<end){
        swap(str[start],str[end]);
        start++;
        end--;
    }
    cout<<"After reversing string is:"<<str<<endl;


    return 0;
}