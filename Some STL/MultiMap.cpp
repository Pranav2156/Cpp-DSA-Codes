#include<iostream>
#include<vector>
#include<map>

using namespace std;

int main(){
   //It is similar to normal map but just you can add multiple same keys in it
    multimap<string,int> m;

    
    m.emplace("speaker",50);
    m.emplace("speaker",50);
    m.emplace("speaker",50);
    m.emplace("speaker",50);
    m.emplace("speaker",50);
   
        for(auto p:m){
            cout<<p.first<<" "<<p.second<<endl;
        }
        cout<<endl;
    cout<<"Count of Phone:"<<m.count("speaker")<<endl;
        
    //This if else is used to find anything in map
    if(m.find("tv") != m.end()){
        cout<<"Found"<<endl;
    }
    else{
        cout<<"Not Found";
    }
        return 0;
}