/*The this keyword improves code clarity by clearly distinguishing between data members 
of a class and function parameters having the same name. It avoids ambiguity, makes the code more 
readable, and helps programmers understand that the current object’s data member is being accessed. 
Using this is especially useful in constructors and setter functions.*/
#include <iostream>
using namespace std;

class Student {
private:
    int id;

public:
    Student(int id) {
        //id = id wont work here  
        //ambigious: parameter assigned to itself
        //so we used this
        this->id = id;//this resolves name conflict
        // data member = parameter
    }
    void display() {
        cout << "Student ID: " << id << endl;
    }
};

int main() {
    Student s1(101);
    s1.display();
    return 0;
}