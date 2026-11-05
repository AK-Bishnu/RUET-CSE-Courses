#include <bits/stdc++.h>
using namespace std;
class A{
public:
    virtual void print(){ //virtual for dynamic binding obj
        cout<<"inside A\n";
    }
};
class B: public A{
public:

    void print(){
        cout<<"inside B\n";
    }
};
int main()
{
    A *ptr; //abstract

    B b;
    ptr=&b;
    ptr->print();


    return 0;
}
