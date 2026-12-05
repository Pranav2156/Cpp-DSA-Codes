#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

int main(){
    vector<char> vec;
    int size ;
    cout<<"Enter size of vector:";
    cin>>size;
    for(int i  =0 ;i<size;i++){
        char j;
        cin>>j;
        vec.push_back(j);
    }

    cout<<"Items in vector are"<<endl;
    for(char item:vec){
        cout<<item<<" ";
    }
    cout<<endl;

    int idx = 0;
    for(int i = 0;i<size;i++){
        int count = 0;
         char ch = vec[i];
        while(i<size &&vec[i] == ch){
            count++;
            i++;
        }
        if(count == 1) vec[idx++] = ch;
        else{
            vec[idx++] = ch;
            string str = to_string(count);
           for(char ch:str){
            vec[idx++] = ch;
           }
        }
        i--;
    }
    vec.resize(idx);

    cout<<"New items in vector are"<<endl;
    for(char item:vec){
        cout<<item<<" ";
    }
    cout<<endl;

    cout<<"Size of array:"<<idx;



    return 0;
}