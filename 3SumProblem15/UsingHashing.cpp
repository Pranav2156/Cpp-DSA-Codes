#include<iostream>
#include<vector>
#include<set>
#include<algorithm>

using namespace std;

int main(){
    vector<int> ques;
    int size;
     
    cout<<"Enter size of vector:";
    cin>>size;

    cout<<"Enter values in vector:"<<endl;
    for(int i = 0;i<size;i++){
        int j ;
        cin>>j;
        ques.push_back(j);
    }
    vector<vector<int>> ans;
    set<vector<int>> unique;
    for(int i = 0 ;i<size;i++){
        int first = ques[i];
        set<int> s;
        for(int j = i+1;j<size;j++){
            int third = -first - ques[j];
            if(s.find(third) != s.end()){
                vector<int> temp = {first,ques[j],third};
                sort(temp.begin(),temp.end());
                unique.insert(temp);
            }
            s.insert(ques[j]);
        }
    }
    ans = {unique.begin(),unique.end()};

    for(auto row:ans){
        for(auto val:row){
            cout<<val<<" ";
        }
        cout<<endl;
    }
    

    return 0;
}