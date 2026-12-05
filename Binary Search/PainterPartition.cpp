#include<iostream>
#include<vector>
#include<climits>

using namespace std;

bool istrue(vector<int> vec,int size,int max,int m){
    int painter =1,time = 0;
    for(int i = 0;i<size;i++){
        if(vec[i]>max){
            return false;
        }
        if(time + vec[i] <= max){
            time+=vec[i];
        }
        else{
            painter++;
            time = vec[i];
        }
    }
    return painter>m ? false:true;
}

int MinMax(vector<int> vec,int size,int m){
    if(m>size){
        return -1;
    }
    int maxof = INT_MIN;
    int sum=0;
    int ans =0;
    for(int i = 0;i<size;i++){
        sum += vec[i];
        maxof = max(maxof,vec[i]);
    }
    int start = maxof;
    int end = sum;

    while(start<=end){
         int mid = start + (end - start)/2;
         if(istrue(vec,size,mid,m)){
            ans = mid;
            end = mid-1;
         }
         else{
            start = mid +1;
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

    cout<<"Min of Max pages possible are:"<<MinOfMaxTime;

    return 0;
}