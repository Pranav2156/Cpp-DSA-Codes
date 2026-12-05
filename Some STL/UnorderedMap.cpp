#include<iostream>
#include<vector>

#include<unordered_map>

using namespace std;

int main(){
    //Time Complexity of Most Operations is O(1) sometimes O(n)
    //It does not arrange data in assending order
    unordered_map<string,int> m;

    m["Phone"] = 100;
    m["tv"] = 50;
    m["PC"] = 1000;
    m["RAM"] = 1500;
    m.insert({"camera",150});
    m.emplace("speaker",50);
    m.erase("RAM");
        for(auto p:m){
            cout<<p.first<<" "<<p.second<<endl;
        }
        cout<<endl;
    cout<<"Count of Phone:"<<m.count("Phone")<<endl;
        
    //This if else is used to find anything in map
    if(m.find("tv") != m.end()){
        cout<<"Found"<<endl;
    }
    else{
        cout<<"Not Found";
    }
        return 0;
}