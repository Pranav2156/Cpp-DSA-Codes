//Mutiset is similar to it just we can add duplicate values in it
//Unordered set is also similar just it give data in random order Lower and upper bound dosent exit in it but time complexity is better in it

#include<iostream>
#include<vector>
#include<set>

using namespace std;

int main(){
    //Time complexity of most functions is O(logn)
    //Set can only contain unique it ignores duplicates
    //Set stored values in sorted manner
    set<int> s;
    s.insert(1);
    s.insert(2);
    s.insert(3);
    s.insert(4);
    s.insert(5);
    s.insert(6);
    // s.insert(4);
    // s.insert(5);

    //If 4 is not found here then 5 will be output and eventually if 5 is also not found then it will return end value
    //If there is not value greater than or equal to 4 then it will return 0
    cout<<"Lower Bound of 4 is:"<<*(s.lower_bound(4))<<endl;//This returns iterator so pointer is used to give value

    //Upper bound is similar to lower bound just it will return value greater than not equal to it
    cout<<"Upper Bound of 4 is:"<<*(s.upper_bound(4))<<endl;//This returns iterator so pointer is used to give value

    for(auto p:s){
            cout<<p<<" ";
        }

    return 0;
}