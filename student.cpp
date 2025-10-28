#include <iostream>
#include <string>
#include <cmath>
using namespace std;

class Student{
    string name;
    double*grades;
    int no_of_subjects , year;
    static string name_of_years[4];
public:
    Student(string n, int s, int y)
    {
        name=n;
        no_of_subjects=s;
        grades = new double[s];
        for (int i = 0; i < s; i++)
        {
            grades[i]=0;
        }
        
        year=y;
    }
    Student (const Student&s){
        name=s.name;
        no_of_subjects=s.no_of_subjects;
        year=s.year;
        grades= new double[no_of_subjects];
        for (int i = 0; i < no_of_subjects; i++)
        {
            grades[i]=s.grades[i];
        }
    }
    ~Student(){
        delete[]grades;
    }
    double& operator[](int);
    string getyear()
    {
        return name_of_years[year-1];
    }
    Student operator++(int){
        Student temp=*this;
        if (year<4)
        {
            year++;
        }
        return temp;
    };
    Student operator--(int){
        Student temp=*this;
        if (year>1)
        {
            year--;
        }
        
        return temp;
    }
    void display();
};
void Student::display(){
    cout<<"Name: "<<name<<endl;
    cout<<"Year: "<<year<<endl;
    for (int i = 0; i < no_of_subjects; i++)
    {
        cout<<"\tGrade "<<i+1<<" : "<<grades[i]<<endl;
    }
}
double& Student::operator[](int i){
    if (i<0 || i>=no_of_subjects)
    {
        cout<<"Index error. "<<endl;
        exit(1);
    }
    return grades[i];
}
string Student::name_of_years[4]={"first","second","third","fourth"};
int main() {
    // display info 
    Student s1("Marina", 6,2);
    s1[0]=100;
    s1[1]=50;
    s1[2]=90;
    s1[3]=70;
    s1[4]=80;
    s1[5]=70;
    cout<<endl;
    // copy constructor 
    Student s2=s1++;
    
    s1.display();
    s2.display();
    return 0;
}
