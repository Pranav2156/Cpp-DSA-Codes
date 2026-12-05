#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main(){
     vector<int> vec;
    int size;
    int size1;
    int m = 4,n =2; //This can be any random values
    cout<<"Enter size of array:";
    cin>>size;

    cout<<"Enter values in array:";
    for(int i = 0;i<size;i++){
        int j ;
        cin>>j;
        vec.push_back(j);
    }

     cout<<"Values in Array 1 are"<<endl;

    for(int item:vec){
        cout<<item<<" ";
    }

        cout<<endl;


     vector<int> vec1;
  
    cout<<"Enter size of array 2:";
    cin>>size1;

    cout<<"Enter values in array:";
    for(int i = 0;i<size1;i++){
        int j ;
        cin>>j;
        vec1.push_back(j);
    }

    cout<<"Values in Array 2 are"<<endl;

    for(int item:vec1){
        cout<<item<<" ";
    }

        cout<<endl;



    vec.insert(vec.begin() + m,vec1.begin(),vec1.end());

    vec.erase(vec.begin()+m+n,vec.end());
    
    sort(vec.begin(),vec.end());
    cout<<"After combining arrays"<<endl;
    for(int item:vec){
        cout<<item<<" ";
    }

    return 0;
}