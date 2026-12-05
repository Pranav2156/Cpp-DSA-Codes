#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;
bool istrue(vector<int> vec,int size,int max,int c){
    int cow = 1,last = vec[0];
    for(int i = 0;i<size;i++){
    if(vec[i] - last >= max){
        last = vec[i];
        cow++;
    }
    if(cow>=c){
        return true;
    }
}
return false;
}

int MinMax(vector<int> vec,int size,int c){
    sort(vec.begin(),vec.end());
    int ans = 0;

    int start = 1;
    int end = vec[size-1] - vec[0];

    while(start <=end){
        int mid = start + (end - start)/2;
        if(istrue(vec,size,mid,c)){
            ans = mid;
            start = mid+1;
        }
        else{
            end = mid-1;
        }

    }
    return ans;
}

int main(){
    vector<int> vec;
    int size;
    int m;
    cout<<"Enter size of array:";
    cin>>size;

    cout<<"Enter m:";
    cin>>m;

    cout<<"Enter values in array:";
    for(int i = 0;i<size;i++){
        int j ;
        cin>>j;
        vec.push_back(j);
    }

    cout<<"Values in Array are"<<endl;

    for(int item:vec){
        cout<<item<<" ";
    }

        cout<<endl;

    int MinOfMaxTime = MinMax(vec,size,m);

    cout<<"Max of Min distance possible are:"<<MinOfMaxTime;

    return 0;
}