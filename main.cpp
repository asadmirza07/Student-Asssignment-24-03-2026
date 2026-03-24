#include<iostream>
#include"Student.h"
using namespace std;

int main()
{
    int choice;
    int count=0;
    int size=5;      
    Student* Stu=new Student[size];

do
{
    cout<<"1. Add the student."<<endl;
    cout<<"2. Display students."<<endl;
    cout<<"3. Exit."<<endl;
    cout<<"Enter your choice."<<endl;
    cin>>choice;

    switch (choice)
    {
    case 1:
        if(count == size)
        {
            int newSize = size*2;
            Student *tempS= new Student[newSize];

            for(int i = 0;i < count;i++)
            {
                tempS[i]= Stu[i];
            }
            delete []Stu;
            Stu=tempS;
            size=newSize;
            
        }
        Stu[count].addStudent();
        count++;
        break;
    
    case 2:
        if(count == 0)
        {
            cout<<"No student is present."<<endl;
        }    
        else
        {
            for (int i = 0; i < count; i++)
            {
                Stu[i].displayStudent();
            }
            
        }
        break;

    
    case 3:
        cout<<"Exiting."<<endl;
        break;    

    default:
        cout<<"Invalid choice."<<endl;
        break;
    }

} while (choice != 3);
delete []Stu;

    return 0;
}