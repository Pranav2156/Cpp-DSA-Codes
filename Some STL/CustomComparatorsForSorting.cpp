#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;
bool comparator(pair<int,int> p1,pair<int,int> p2){
    if(p1.second<p2.second) return true;
    if(p1.second > p2.second) return false;

    if(p1.first < p2.first) return true;
    else return false;
}

int main(){
    vector<pair<int,int>> vec = {{4,10},{3,10},{5,6},{7,8}};
    // By default it sorts according to first number from pair
    // sort(vec.begin(),vec.end());

    //To Sort according to  and Second Number from pair and if second numbers are same then it sorts first part also
    sort(vec.begin(),vec.end(),comparator);

    for(auto p:vec){
        cout<<p.first<<" "<<p.second<<endl;
    }

    return 0;
}