#include <iostream>
using namespace std;

class Student
{
protected:
    string name;
    string surname;
    int age;
    string name_of_the_faculty;
    double average_mark;
public:
    Student() : name("no name"), surname("no surname"), age(0), name_of_the_faculty("no faculty name"), average_mark(0) {};
    Student(string n, string s, int a, string f_n, double a_m) : name(n), surname(s), age(a), name_of_the_faculty(f_n), average_mark(a_m) {};
    void Print()const
    {
        cout << "Name : " << name << endl;
        cout << "Surname : " << surname << endl;
        cout << "Age : " << age << endl;
        cout << "Name of the faculty : " << name_of_the_faculty << endl;
        cout << "Average mark : " << average_mark << endl;
    }
};

class Aspirant: public Student
{
private:
    string work;
    int pages;
public:
    Aspirant() : work("no work"), pages(0), Student() {};
    Aspirant(string n, string s, int a, string f_n, double a_m, string w, int p) : work(w), pages(p), Student(n, s, a, f_n, a_m) {};
    void IncreasePages(int count)
    {
        pages += count;
    }
    void Print()const
    {
        cout << "-----Information about aspirant-----" << endl;
        Student::Print();
        cout << "Work : " << work << endl;
        cout << "Pages : " << pages << endl;
    }
};

int main()
{
    Student st("Kyryl", "Lytvynchuk", 21, "Building", 3.89);
    cout << "-----Information about student-----" << endl;
    st.Print();

    Aspirant a("Kyryl", "Lytvynchuk", 21, "Building", 3.89, "New side of building in our life", 11);
    a.IncreasePages(6);
    a.Print();

}

