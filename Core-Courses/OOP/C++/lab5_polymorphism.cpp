#include <bits/stdc++.h>
using namespace std;
/*//FRIEND FUNCTION
class A{
    int x;
public:

    friend void Add(A &y, int i);
    friend void IncX(A &y, int m);
    friend void DecX(A &y, int n);
    friend void display(A &y);
};
void Add(A &y,int i){
    y.x=i;
}
void IncX(A &z , int m){
	z.x+=m;
}
void DecX(A &w , int n){
	w.x-=n;
}
void display(A &t){
    cout<<"X= "<<t.x<<endl;
}
//POLYMORPHISM TEMPLATE CLASS
template<typename T, typename D> class A{
public:
	void sum(T x, D y){
		double sum=x+y;
		cout<<"Sum= "<<sum<<endl;
	}
};
//TEMPLATE FUNCTION
template <typename T, typename D>
void sum(T x, D y){
	double s=x+y;
	cout<<"SUM="<<s<<endl;
}
*/

//OPERATOR OVERLOADING
/*class circuit{
	int real;
	int img;
public:
	circuit(int r, int i){
		real=r;
		img=i;
	}
	circuit(){
		real=0;
		img=0;
	}
	circuit operator + (circuit &p){
		circuit imp;
		imp.real=real+ p.real;
		imp.img=img+ p.img;
		return imp;
	}
	void display(){
		if(img>0)
		cout<<real<<" + j"<<img<<endl;
	else
		cout<<real<<" - j"<<abs(img)<<endl;
	}
};*/
//Function overriding
/*class A{
public:
	void print(){
		cout<<"Inside print() of class A\n";

	}
};
class B: public A{
public:
	void print(){
		cout<<"Inside print() of class B\n";

	}
};*/
//Pure virtual Function
class A{
public:
	virtual void print()=0;
};
class B: public A{
public:
	void print(){
		cout<<"Inside print() of class B\n";

	}
};
int main()
{

 /* A a;
  cout <<"1. ";
  Add(a,10);
  display(a);
   cout <<"2. ";
  IncX(a,5);
  display(a);
   cout <<"3. ";
  DecX(a,7);
  display(a);
  cout<<"4. ";
  Add (a,50);
  display(a);
	//Template calling method
A <int,int> a;
a.sum(10,20);
A <double,double>b;
b.sum(10.65,23.78);
A <int ,double>c;
c.sum(10,14.56);
A<double , int>d;
d.sum(10.34, 30);
	//Template function
	sum<double,int>(10.5,33); */

/*circuit z1(2,3);
cout<<"z1= ";
z1.display();
circuit z2(4,-5);
cout<<"z2= ";
z2.display();
circuit z3;
cout<<"z3= ";
z3=z1+z2;
z3.display(); */


    /*cout<<"1\n";
	A a;
	a.print();
	cout<<"2\n";
	B b;
	b.print();
	cout<<"3\n";
	A *p;
	p=&a;
	p->print();
	cout<<"4\n";
	p=&b ;
	p->print(); */
   cout<<"1\n";
	cout<< "Object cannot be created in pure virtual function!\n";
	cout<<"2\n";
	B b;
	b.print();
	cout<<"3\n";
	A *p;
	p=new A();
	p->print();
	cout<<"4\n";
	p=&b ;
	p->print();
    return 0;
}
