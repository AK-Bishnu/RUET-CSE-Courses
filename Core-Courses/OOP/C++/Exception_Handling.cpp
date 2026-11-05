
#include <bits/stdc++.h>
using namespace std;
int main(){
    int a=10,b=0,c;
    cout<<"Before Calculation\n";
    //to handle exception using try-catch block

    try{ //from the line error occurs will be inside the try block
        if(b==0) throw(1.33);

        c=a/b;
        cout<<"After Calculation\n";
        cout<<"c="<<c<<endl;
    }

    catch(int x){
        cout<<"Exception found --> catching int type value = "<<x<<endl; //what inside throw will come to catch parameter
    }
    catch(char ch){
        cout<<"Exception found --> catching catching type value = "<<ch<<endl;
    }
    catch(...){
        cout<<"Exception found --> catching Default type value = "<<endl;
    }


    return 0;
}
