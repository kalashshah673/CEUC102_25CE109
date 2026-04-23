#include<iostream>
using namespace std;

class employee
{
    string name;
    double basic_salary;
    double bonus_amount;

public:

    employee(string n,double salary,double amount=2000)
    {
        name=n;
        basic_salary=salary;
        bonus_amount=amount;
    }

    inline double salary()
    {
        return basic_salary+bonus_amount;
    }

    void display()
    {
        cout<<"Name of  the employee : "<<name<<endl;
        cout<<"Employee's Basic Salary : "<<basic_salary<<endl;
        cout<<"Employee's bonus amount : "<<bonus_amount<<endl;
        cout<<"Employee's total salary : "<<salary()<<endl;
        cout<<"--------------------------------"<<endl;
    }
};

int main()
{
    int n,choice;
    cout<<"Enter the number of employee : ";
    cin>>n;
    employee* e[n];

    for(int i=0;i<n;i++)
    {
        string name;
        double basic_salary;
        double bonus_amount;

        cout<<endl;
        cout<<"Enter the detail of employee "<<i+1<<endl;
        cout<<"Enter the name of Employee : ";
        cin>>name;
        cout<<"Enter basic salary : ";
        cin>>basic_salary;
        cout<<"1.defalut bonus"<<endl;
        cout<<"2.customized bonus"<<endl;
        cout<<"Enter the choice : ";
        cin>>choice;
        if(choice==1)
        {
            e[i] = new employee(name,basic_salary);
        }
        else
        {
            cout<<"Enter the custome bonus : ";
            cin>>bonus_amount;
            e[i] = new employee(name,basic_salary,bonus_amount);
        }
    }
    cout<<endl;
    cout<<"Display the employee's detail..."<<endl;
    for(int i=0;i<n;i++)
    {
        e[i]->display();
    }
    return 0;
}
