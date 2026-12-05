#include<iostream>
#include<vector>
#include<set>
#include<algorithm>
#include<unordered_set>

using namespace std;

int main(){
    int row,col;
    int actualSum = 0;
    int expectedSum = 0;
    cout<<"Enter Row:";
    cin>>row;
    cout<<"Enter Column:";
    cin>>col;
    vector<int> ans;

    vector<vector<int>> vec(row,vector<int>(col));

    for(int i = 0;i<row;i++){
        for(int j = 0;j<col;j++){
            cin>>vec[i][j];
        }
    }
    int size = vec.size();
    unordered_set<int> s;

    int a,b;  //Here a is repeated value and b is missing value
    for(int i = 0;i<size;i++){
        for(int j = 0;j<size;j++){
            actualSum += vec[i][j];
            if(s.find(vec[i][j]) != s.end()){
                a = vec[i][j];
                ans.push_back(a);
            }
            s.insert(vec[i][j]);
        }
    }
    expectedSum = ((size*size)*(size*size +1))/2;
    b = expectedSum + a - actualSum;
    ans.push_back(b);

    for(int item:ans){
        cout<<item<<" ";
    }


    return 0;
}