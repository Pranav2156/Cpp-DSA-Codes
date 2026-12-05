#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

int main(){
    string s;
    
    cout<<"Enter Binary Number as String:";
    getline(cin,s);
    
    cout<<"Contents in String is:"<<s<<endl;

//This is Similar to brurte force but cant find optimal solution
//     int count=0;
//     for(int i = 0;i<s.length()-1;i++){
      
//         if(s[i] == '0' && s[i+1] == '0'){
//            s[i+1] = '1';
//            count++;
//         }
//         else if(s[i] == '1' && s[i+1] == '1'){
//             s[i+1] = '0';
//             count++;
//         }
        
//     }
//    cout<<"Count to change to Alternating is:"<<count;

int mismatch = 0;

for(int i = 0;i<s.length();i++){
    if(s[i] != (i%2 + '0')) {
        //This checks for 010101 if it matches or not adding with 0 makes it convert to character
        mismatch++;
    } 

    
    
}
cout<<min(mismatch,(int)s.length()-mismatch) ;//This will match for sting 101010 if mismatch for 0100 is 3 then optimal will be 1 using this
//(int)s.length is used since s.length dosent give int value by default

    return 0;
}