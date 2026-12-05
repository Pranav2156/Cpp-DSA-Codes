#include<iostream>
#include<vector>
#include<set>
#include<algorithm>

using namespace std;

int main(){
    vector<int> ice = {1,3,2,4,1};

    int cost = 7;
    int count = 0;

    sort(ice.begin(),ice.end());
    for(int num:ice){
        if(cost<num){
            break;
        }
        cost -= num;
        count++;
    }
    cout<<"Count is:"<<count;

    return 0;
}