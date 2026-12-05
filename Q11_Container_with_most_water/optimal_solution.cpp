#include<iostream>
#include<vector>
#include<climits>

using namespace std;

int main(){
     vector<int> container;
    int size,width,height;
    int ans = 0;
    int maxof = 0;
    
    cout<<"Enter size of array:";
    cin>>size;
    int left = 0;
    int right = size-1;


    cout<<"Enter values in array:";
    for(int i = 0;i<size;i++){
        int j ;
        cin>>j;
        container.push_back(j);
    }

    while(left < right){
        width = right -left;
        height = min(container[left],container[right]);
        maxof = width * height;
        ans = max(maxof,ans);
        if(container[left]>container[right]){
            right--;
        }
        else{
            left++;
        }
    }
    cout<<"Maximum Water can be stored is:"<<ans;

    return 0;
}