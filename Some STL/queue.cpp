#include<iostream>
#include<vector>
#include<queue>

using namespace std;

int main(){
    //Time complexity for top,pop amd push operations is O(1)
    queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);

    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
         
    }
    queue<int> q2;
    q2.swap(q); //Puts all values from q to q2 queue and removes from q queue

    return 0;
}