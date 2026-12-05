#include<iostream>
#include<vector>

using namespace std;

int main(){
    pair<int,int> p1= {1,2};// Anytime of data type can be possible here

    cout<<p1.first<<endl;
    cout<<p1.second<<endl;

    pair<int,pair<int,int>> p2={1,{5,6}};//Pair in a pair can be used

    cout<<p2.first<<endl;
    cout<<p2.second.first<<endl;
    cout<<p2.second.second<<endl;

    //Vector pair can also be possible

    vector<pair<int,int>> vec = {{1,2},{3,4},{5,6},{7,8}};
    vec.push_back({9,10});//insert
    vec.emplace_back(11,12);//in-place objects create

    //instead of auto we can use pair<int,int> p
    for(auto p:vec){
        cout<<p.first<<" "<<p.second<<endl;
    }

    return 0;
}