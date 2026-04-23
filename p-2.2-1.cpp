
#include<iostream>
using namespace std;

class Student
{
    int roll_no;
    string name;
    int marks[3];
    float avg=0;

public:

    Student():roll_no(1),name("Pal")
    {
        cout<<"Calling Deafult constructer.."<<endl;;
        /*roll_no=1;
        name="Pal";*/
        marks[0]=20;
        marks[1]=30;
        marks[2]=40;
        for(int i=0;i<3;i++)
        {
            avg = avg + marks[i];
        }
        avg = avg/3;
    }

    void display();
};

/*Student :: Student():roll_no(1),name("Pal")
    {
        cout<<"Calling Deafult constructer.."<<endl;;
        roll_no=1;
        name="Pal";
        marks[0]=1;
        marks[1]=2;
        marks[2]=3;
        for(int i=0;i<3;i++)
        {
            avg = avg + marks[i];
        }
        avg = avg/3;
    }*/

void Student :: display()
{
    cout<<"----------------------"<<endl;
    cout<<"Roll number of student is "<<roll_no<<endl;
    cout<<"Name of the student is "<<name<<endl;
    cout<<"marks of 3 subject.."<<endl;
    for(int i=0;i<3;i++)
    {
        cout<<"marks of "<<i+1<<" Subject is "<<marks[i]<<endl;
    }
    cout<<"Average marks is "<<avg<<endl;
}

int main()
{
    Student s[4];
    cout<<"printing details..."<<endl;
    for(int i=0;i<4;i++)
    {
        s[i].display();
    }
    return 0;
}
