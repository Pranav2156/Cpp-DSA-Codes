#include<iostream>
#include<vector>
#include<set>
#include<algorithm>

using namespace std;

int main(){
    vector<int> vec;
    int size;
    cout<<"Enter size of Vector:";
    cin>>size;
    for(int i = 0;i<size;i++){
        int j ;
        cin>>j;
        vec.push_back(j);

    }
    for(int item:vec){
        cout<<item<<endl;
    }
    vector<vector<int>> ans;
    
    set<vector<int>> s;

    for(int i = 0;i<size;i++){
        for(int j = i+1;j<size;j++){
            for(int k = j+1;k<size;k++){
                if(vec[i] + vec[j] + vec[k] == 0){
                    vector<int> row  = {vec[i],vec[j],vec[k]};
                    sort(row.begin(),row.end());
                    if(s.find(row) == s.end()){
                        s.insert(row);
                        ans.push_back(row);
                    }
                }
            }
        }
    }
    for(auto row:ans){
        for(auto val:row){
            cout<<val<<" ";
        }
        cout<<endl;
    }


    return 0;
}