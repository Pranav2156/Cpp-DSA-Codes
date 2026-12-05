#include<iostream>
#include<vector>
#include<queue>

using namespace std;

int main(){
    // priority_queue<int> q;//To print largest first
    priority_queue<int,vector<int>,greater<int>> q;//Fpr smallest element first
    q.push(1);//For push and pop O(logn)
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);

    while(!q.empty()){
        cout<<q.top()<<" ";  //O(1)
        q.pop();
         
    }
    // priority_queue<int> q2;
    priority_queue<int,vector<int>,greater<int>> q2;//changes should also be made here if made in original queue for swapping
    q2.swap(q); //Puts all values from q to q2 queue and removes from q queue

    return 0;
}