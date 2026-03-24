#pragma once
#include<cstring>
#include<iostream>
using namespace std;

class Student
{
    private:
        char name[50];
        int rollNo;
        float cgpa;
    public:
        Student()
        {
            strcpy(name,"");
            rollNo = 0;
            cgpa = 0.0;
        }

        Student(char n[],int r,float c)
        {
            strcpy(name,n);
            rollNo = r;
            cgpa = c;
        }

        void addStudent()
        {
            cin.ignore(1000,'\n');
            cout<<"Enter the student name."<<endl;
            cin.getline(name,50);

            cout<<"Enter roll no."<<endl;
            cin>>rollNo;

            cout<<"Enter the CGPA."<<endl;
            cin>>cgpa;

        }

        void displayStudent() const
        {
            cout<<"Student name: "<<name<<endl;
            cout<<"Roll no: "<<rollNo<<endl;
            cout<<"CGPA: "<<cgpa<<endl;
            cout<<"--------------------"<<endl;
        }

};