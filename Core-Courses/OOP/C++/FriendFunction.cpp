#include <bits/stdc++.h>
using namespace std;
class B;//forward decleration
class A{
    int x;
public:
    A(int n){
        x=n;
    }
    friend void add(A,B);
};
class B{
    int x;
public:
    B(int n){
        x=n;
    }
    friend void add(A,B);
};
void add(A a, B b){
    cout<<"Sum= "<<(a.x+b.x);
}
int main(){
    A a(10);
    B b(20);
    add(a,b);

    return 0;
}
