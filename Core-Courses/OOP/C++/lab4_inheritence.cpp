#include <bits/stdc++.h>
using namespace std;
class Father{
private:
    int money=10000000;
protected:
    int gold=2;
public:
    int land=100;
};
 class Son: private Father{
    public:

        Son(){
            cout<<"Inside Son\n";
        //cout<<"Money = "<<money<<endl;
        cout<<"Gold = "<<gold<<endl;
        cout<<"Land = "<<land<<endl;
        }
    };
    class GrandSon: public Son{
    public:

    GrandSon(){
        cout<<"Inside GrandSon\n";
        //cout<<"Money = "<<money<<endl;
        cout<<"Gold = "<<gold<<endl;
        cout<<"Land = "<<land<<endl;
    }
    };

int main()
{
    Son s;
    //GrandSon g;
    return 0;
}
