#include<iostream>
#include<vector>

using namespace std;

int main(){
    int lastpos = -1;
    int pos = 0;
    int maxgap = 0;

    int num;
    cout<<"Enter any number:";
    cin>>num;

    while(num >0){
        if(num & 1){
            if(lastpos != -1){
                maxgap = max(maxgap,pos - lastpos);
            }
            lastpos = pos;
        }
        num = num>>1;
        pos++;
    }
    cout<<"Maximum gap is:"<<maxgap;

    return 0;
}