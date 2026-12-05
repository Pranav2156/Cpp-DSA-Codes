#include<iostream>
#include<vector>
#include<string>

using namespace std;

int main(){
    string BinaryNumber;
    int count = 0;

    cout<<"Enter Binary Number as String"<<endl;
    cin>>BinaryNumber;

    cout<<"Entered Binary Number is:"<<BinaryNumber;

    while(BinaryNumber != "1"){
        int lastdigit = BinaryNumber.size() -1;
    if(BinaryNumber.back()== '0'){
        BinaryNumber.pop_back();
        count++;
    }
    else{
        while(lastdigit>=0 && BinaryNumber[lastdigit] == '1'){
            BinaryNumber[lastdigit] = '0';
        lastdigit--;
        
        }
        if(lastdigit >= 0){
            BinaryNumber[lastdigit] = '1';
         
        }
        else{
            BinaryNumber.insert(BinaryNumber.begin(),'1');
          
        }
        count++;
    }
}
cout<<endl;
cout<<"Total Operations Required to be performed is:"<<count;

    return 0;
}