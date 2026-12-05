#include <bits/stdc++.h>
#include <string>

using namespace std;

int main() {
  string HayStack;
  string Needle;

  cin>>HayStack;
  cin>>Needle;


  if(HayStack.size() < Needle.size()){
    cout<<"Needle Size Should be smaller than HayStack";
  }
  else{
    for(int i = 0;i<=HayStack.size() - Needle.size();i++){
      if(HayStack.substr(i,Needle.size()) == Needle){
        cout<<"Found at Index:"<<i;
        break;
      }
      else{
        cout<<"It does not exist";
        break;
      }
    }
  }
  
    return 0;
}
