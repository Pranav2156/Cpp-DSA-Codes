#include<iostream>
#include<vector>
#include<stack>

using namespace std;

int main(){
     //Time complexity for top,pop amd push operations is O(1)
    stack<int> s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);

    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
         
    }
    stack<int> s2;
    s2.swap(s); //Puts all values from s to s2 stack and removes from s stack

    return 0;
}