#include<iostream>
using namespace std;
class friuts{
string name;
int price;
int quantity;
public:
 friuts(){
    cout<<"default constructor"<<endl;
    name="mango";
    price=50;
    quantity=4;
 }
friuts(string n,int p,int q){
    cout<<"parameterized constructor"<<endl;
    name=n;
    price=p;
    quantity=q;
}
friuts(const friuts &a){
    cout<<"copy constructor"<<endl;
     name=a.name;
    price=a.price;
    quantity=a.quantity;
}
void display(){
    cout<<"name:"<<name<<"\nprice:"<<price<<"\nquantity"<<quantity<<endl;
}

};
int main(){
    friuts c1;
    c1.display();
    friuts c2("banana",56,34);
    c2.display();
    friuts c3;
    c3=c2;
    c3.display();
    

}