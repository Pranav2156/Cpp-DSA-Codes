#include <bits/stdc++.h>
#include <string>

using namespace std;

int main() {
  vector<string> name;
  vector<int> Marks;

  int size;
  cout<<"Enter size of Vector:";
  cin>>size;


  cout<<"Enter Marks"<<endl;
  for(int i = 0;i<size;i++){
      int j ;
      cin >>j;
      Marks.push_back(j);
  }
cin.ignore();
  cout<<"Enter Names:"<<endl;
  for(int i = 0;i<size;i++){
      string nam;
      getline(cin,nam);
      name.push_back(nam);

  }
  cout<<"Entered Marks are:"<<endl;
  
  for(int item:Marks){
    cout<<item<<" ";
  }

  cout<<"\nEntered Names are:"<<endl;

  for(string cha:name){
      cout<<cha<<" ";
  }

  int maxIndex = 0;

  for(int i = 0;i<size;i++){
    if(Marks[i]>Marks[maxIndex]){
      maxIndex = i;
    }
  }

  cout<<"\nStudent who has highest Marks is:"<<name[maxIndex]<<endl;
  cout<<"Highest Marks is:"<<Marks[maxIndex]<<endl;

  int sum = 0;

  for(int i = 0;i<size;i++){
    sum += Marks[i];
  }

  double avg = double(sum)/size;

  cout<<"\nAverage Marks are:"<<avg;
  
  cout<<"\nStudents above Average are"<<endl;
  for(int i = 0;i<size;i++){
    if(Marks[i] > avg){
      cout<<name[i]<<":"<<Marks[i]<<endl;
    }
  }


  
    return 0;
}
