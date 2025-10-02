#include <iostream>
#include <string>
using namespace std;

class Person
{
public:
    string name;
    Person(string name) {
        this -> name = name;
        cout << "Person Parent cons" << endl;
    }
    void displayPerson()
    {
        cout << "I am a person." << endl;
    }
};

class Student
{
public:
    int age;
    // Student(int age) {
    //     this -> age = age;
    // }
    void displayStudent()
    {
        cout << "I am a student." << endl;
    }
};

class Intern : public Person, public Student
{
public:
    string branch;
    // Intern(string name, int age): Person(name), Student(age){}
    Intern(string name): Person(name) {
        cout << "hello";
    }
    void displayIntern()
    {
        cout << "I am an intern." << endl;
    }
};

int main()
{
    Intern obj("KK");
    // obj.name = "Hello";
    // obj.branch = "c++";
    // obj.age = 123;

    obj.displayPerson();
    obj.displayStudent();
    obj.displayIntern();

    // cout << "name: " << obj.name << endl;
    // cout << "age: " << obj.age << endl;
    // cout << "branch: " << obj.branch << endl;
    return 0;
}
