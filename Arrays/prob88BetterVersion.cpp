#include<iostream>
#include<vector>

using namespace std;

int main(){
    //  nums1 = [1,2,3,0,0,0], m = 3, nums2 = [2,5,6], n = 3
    // There should be blank i.e 0 in array 1 equal to size of array 2 (m+n)
     vector<int> vec;
    int size;
    int size1;
    int m ,n;
    cout<<"Enter value of m:";
    cin>>m;
    cout<<"Enter value of n:";
    cin>>n;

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

    int index = m+n-1,i=m-1,j = n-1;
    while(i>= 0 && j>= 0){
        if(vec[i] >= vec1[j]){
            vec[index] = vec[i];
            i--;
            index --;
        }
        else{
            vec[index] = vec1[j];
            j--;
            index--;
        }
    }
    //Condition if i becomes less than 0
    while(j>=0){
        vec[index] = vec1[j];
        j--;
        index --;
    }
    cout<<"After combining arrays"<<endl;
    for(int item:vec){
        cout<<item<<" ";
    }

    return 0;
}