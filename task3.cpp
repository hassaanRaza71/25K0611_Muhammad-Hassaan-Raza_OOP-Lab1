#include <iostream>
using namespace std;

struct Student{
    string rollNo;
    string name;
    float marks[3];
    float CGPA;
};
int main(){
    cout<<"How many students data you want to enter: ";
    int n;
    cin>>n;
    Student* students = new Student[n];
    for(int i=0;i<n;i++){
        cout<<"Enter details for student "<<i+1<<":"<<endl;
        cout<<"Roll Number: ";
        cin>>students[i].rollNo;
        cin.ignore();
        cout<<"Name: ";
        getline(cin, students[i].name);
        float totalMarks=0;
        for(int j=0;j<3;j++){
            cout<<"Marks for subject "<<j+1<<": ";
            cin>>students[i].marks[j];
            totalMarks+=students[i].marks[j];
        }
        students[i].CGPA = (totalMarks/30);
        if(students[i].CGPA > 3.0){
            cout<<"Student "<<students[i].name<<" with Roll No "<<students[i].rollNo<<" has CGPA: "<<students[i].CGPA<<endl;
        }
    }
    int max=0;
    int f;
    for(int k=0;k<n;k++){
        if(students[k].CGPA>students[max].CGPA){
            max=k;
            f=k;
            
        }
    }
    cout<<"Top Performer: "<<students[f].name<<" with Roll No "<<students[f].rollNo<<" has CGPA: "<<students[f].CGPA<<endl;
    delete[] students;
        

}