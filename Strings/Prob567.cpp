#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

bool isvalid(int arr1[],int arr2[]){
    for(int i = 0;i<26;i++){
        if(arr1[i] != arr2[i]){
            return false;
        }
    }
    return true;
}

int main(){
    string s1,s2; //s2 should be greater than s1
    int freq[26] = {0};
    bool isthere = false;

    cout<<"Enter String 1:";
    cin>>s1;
    cout<<"Enter String 2:";
    cin>>s2;

    for(int i = 0;i<s1.length();i++){
        freq[s1[i] - 'a']++;
    }
    int WinSize = s1.length();
    for(int i = 0;i<s2.length();i++){
        int WindIdx = 0;
        int idx = i;
        int windfreq[26] = {0};
        while(WindIdx < WinSize && idx < s2.length()){
            windfreq[s2[idx] - 'a']++;
            WindIdx++;
            idx++;
        }
        if(isvalid(freq,windfreq)){
            isthere = true;
        }

    }
    if(isthere){
        cout<<"Permutation found"<<endl;
    }
    else{
        cout<<"Permutation Not found"<<endl;
    }

    return 0;
}