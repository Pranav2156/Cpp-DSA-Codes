#include<iostream>
#include<vector>

using namespace std;

bool isValid(vector<int> vec,int size,int maxpage,int m){
    int student = 1,pages = 0;
    for(int i = 0;i<size;i++){

        if(vec[i] > maxpage){
            return false;
        }

        if(pages + vec[i] <= maxpage){
            pages += vec[i];
        }
        else{
            student++;
            pages = vec[i];

        }
    }
    return student > m ? false: true;
}

int MinMax(vector<int> vec,int size,int m){
    if(m>size) return -1;
    int sum = 0;
    int ans = 0;
    for(int i = 0;i<size;i++){
        sum+=vec[i];
    }
    int start = 0;
    int end = sum;

    while(start <=end){
        int mid = start + (end - start)/2;

        if(isValid(vec,size,mid,m)){
            ans = mid;
            end = mid-1;
        }
        else{
            start = mid+1;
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

    int MinOfMaxPage = MinMax(vec,size,m);

    cout<<"Min of Max pages possible are:"<<MinOfMaxPage;

        
    return 0;
}