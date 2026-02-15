#include<iostream>
using namespace std;
class employee{
 int id;
 int salary;
 public:
 employee(){
    id=0;
    salary=0;
 }
 void display(){
 cout<<"employee id:"<<id<<endl<<"employee salary:"<<salary<<endl;
 }
};
int main(){
    employee e1;
    e1.display();
    return 0;
}
