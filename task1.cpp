#include <iostream>
using namespace std;

int main(){
    int marks[5];int total=0;double average;
    cout<<"Enter marks for 5 subjects"<<endl;
    for(int i=0;i<5;i++){

        cout<<"Subject "<<i+1<<": ";
        cin>>marks[i];
        total+=marks[i];
    }
    average=total/5.0;
    cout<<"Total Marks: "<<total<<endl;
    cout<<"Average Marks: "<<average<<endl;
    if(average>=50){
        cout<<"Result: Pass"<<endl;
    }
    else{
        cout<<"Result: Fail"<<endl;
    }
}