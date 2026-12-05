#include<iostream>

using namespace std;
void prime(int num){

    for(int i = 2;i<=num;i++){
        for(int j = 2;j<=num;j++){
            if(j%i!=0){
                cout<<j<<endl;
            }
        }
    }
}

int main(){
    int num = 10;
    prime(num);

    return 0;
}