#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

int main(){
    int n = 3, k =2;
    string s1 = "0";
    string s2 = s1;
    
    

    for(int i = 0;i<n-1;i++){
        string invert = s1;
        for(int j = 0;j<s1.length();j++){
            if(s1[j] == '0'){
                invert[j] = '1';
            }
            else{
                invert[j] = '0';
            }
            
        }
        reverse(invert.begin(),invert.end());
        s2 = s1 + "1" + invert;
        s1 = s2;
    }

    cout<<"First string is:"<<s1<<endl;

    cout<<"Kth string is:"<<s1[k-1];




    return 0;
}