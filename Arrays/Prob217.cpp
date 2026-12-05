#include<iostream>
#include<vector>
#include<unordered_set>

using namespace std;

int main(){
        unordered_set<int> seen;

      vector<int> vec;
      int size;
      bool isrep = false;
  
    cout<<"Enter size of array 2:";
    cin>>size;

    cout<<"Enter values in array:";
    for(int i = 0;i<size;i++){
        int j ;
        cin>>j;
        vec.push_back(j);
    }

    cout<<"Values in Array 2 are"<<endl;

    for(int item:vec){
        cout<<item<<" ";
    }

        cout<<endl;

    // for(int i = 0;i<size;i++){
    //     for(int j = i+1;j<size;j++){

    //         if(vec[i] == vec[j]){
    //         isrep = true;
    //         break;
    //         }
    //     }
    // }
    for(int item:vec){
        if(seen.count(item)){
           isrep = true;
        }
        seen.insert(item);
    }
    if(isrep){
        cout<<"Number is repeated";
    }

    return 0;
}