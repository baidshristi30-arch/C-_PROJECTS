#include<iostream>
#include<string>
using namespace std;

int main()
{
    string name;
    string subject[5]={"DIGITAL ELECTRONICS","DISCRETE MATHS","OOPS WITH JAVA","WEB DEVELOPMENT","OPERATING SYSTEM"};
    int marks[5];
    int total = 0;
    float percent;
    string grade;
    bool pass = true;
    cout << "Enter Student Name: ";
    cin >> name;
    cout << "Enter marks in 5 subjects:"<<endl;
    for(int i = 0; i < 5; i++)
    {
        cout << subject[i]<<":"<<endl;
        cin >> marks[i];
        if(marks[i]<0 || marks[i]>100)
        {
            cout<<"INVALID";
            return 0;
        }

        total = total + marks[i];
        if(marks[i] < 33)
        {
            pass = false;
        }
    }

    percent = total / 5.0;
    if(percent>=90 && percent<=100)
    {
        grade = "A+";
    }
    else if(percent>=80 && percent<90)
    {
        grade = "A";
    }
    else if(percent>=70 && percent<80)
    {
        grade = "B";
    }
    else if(percent>=60 && percent<70)
    {
        grade = "C";
    }
    else if(percent>=50 && percent<60)
    {
        grade = "D";
    }
    else if(percent>=33 && percent<40)
    {
        grade = "E";
    }
    else
    {
        grade = "F";
    }
    cout << "STUDENT RESULT"<<endl;

    cout << "Student Name: " << name << endl;
    cout<<"Subject marks:"<<endl;
    for(int i=0;i<5;i++)
    {
    cout<<subject[i]<<":"<<marks[i]<<endl;
    }
    cout << "Total Marks: " << total << endl;
    cout << "Percentage: " << percent<< "%" << endl;
    cout << "Grade: " << grade << endl;

    if(pass == true)
    {
        cout << "Result: PASS" << endl;
    }
    else
    {
        cout << "Result: FAIL" << endl;
    }

    return 0;
}