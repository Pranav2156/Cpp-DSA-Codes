#include<iostream>
#include<vector>
#include<climits>

using namespace std;

int main(){
     vector<int> container;
    int size,width,height;
    int ans= 0;
    int maxwat = 0;
    cout<<"Enter size of array:";
    cin>>size;


    cout<<"Enter values in array:";
    for(int i = 0;i<size;i++){
        int j ;
        cin>>j;
        container.push_back(j);
    }
    for(int i = 0;i<size;i++){
        for(int j = i+1;j<size;j++){
            width = j -i;
            height = min(container[i],container[j]);
            maxwat = width * height;
            ans = max(maxwat,ans);
        }
    }
    cout<<"Maximum amount of water can be stored is:"<<ans;
    return 0;
}