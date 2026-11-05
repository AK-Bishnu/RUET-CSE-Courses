#include <bits/stdc++.h>
using namespace std;
struct UserInfo
{
    string name;
    string phoneNumber;
    int otp;
    string password;
    string pass;
    float balance;

}Info;
void Open(){
    cout<<"*****Welcome To Ak_Cash *****\n";
    cout<<"1. Log in\n";
    cout<<"2. Register\n";
}
void Register(){
    cout<< "Registration \n";
    cout<< "Enter your username(Single space): ";
    cin>>Info.name;
    cout<< "Enter your Phone number: ";
    cin>>Info.phoneNumber;
    cout<< "Enter OTP(6 digit): ";
    cin>>Info.otp;
    cout<< "Create a password: ";
    cin>>Info.password;
    cout<< "Re-enter your password: ";
    cin>>Info.pass;
    if(Info.password==Info.pass) cout<< "Account creates successfully!!\n";
    else {
        cout<< "Password doesn't match!!\n";
        Register();}
}

void logIn(){
    cout<< "Log In\n";
    string ph_No;
    string password;
    cout<< "Enter Phone Number: ";
    cin>>ph_No;
    cout<< "Enter your password: ";
    cin>>password;
    if(ph_No!=Info.phoneNumber) cout<< "Phone Number is not registered!\n";
    else if(password != Info.password) cout<< "Wrong password!\n";
    else {
    cout<< "Login successful!\n";

    }
}
void menu()
{
    cout<< "AK_Cash: \n";
    cout<< "1. Cash In\n";
    cout<< "2. Send Money\n";
    cout<< "3. Mobile Recharge\n";
    cout<< "4. Cash Out\n";
    cout<< "5. Reset PIN\n";
    cout<< "6. Profile\n";
    cout<< "0. Exit\n";
}
void profile()
{
    cout<< "Profile\n";
    cout<< "Name : "<<Info.name<<endl;
    cout<< "Phone Number : "<<Info.phoneNumber<<endl;
    cout<< "Balance : "<<Info.balance<<endl;
}
void cashIn()
{
    cout<< "Cash In:\n";
    cout<< "1. From Agent\n";
    cout<< "2. From Bank\n";
    cout<<endl;
    int opt;
    long long int amount;
    string num;
    cout<< "1 or 2 ?: ";
    cin>>opt;
    if(opt==1){
        cout<<"Write your Number: ";
        cin>>num;
        cout<< "Enter Amount: ";
        cin>>amount;
        if(num==Info.phoneNumber){
            Info.balance+=amount;
            cout<< "Cash in successful!\n";
        }else{
            cout<< "Phone number is invalid!\n";
        }
    }
    else if(opt==2) {
        cout<< "Sorry! This service is not available now\n";
    }

}
int checkPIN(string s){
    if (s==Info.password) return 1;
}
void sendMoney()
{
    cout<< "Send Money\n";
    cout<< "Enter Receiver's AK_Cash AC Number: ";
    string s;
    cin>>s;
    cout<< "Enter amount: ";
    int amount;
    cin>>amount;
    cout<< "Enter PIN: ";
    string st;
    cin>>st;
    if(checkPIN(st)!=1) cout<<"Wrong PIN\n";
    else{
         if(amount<=Info.balance){
        Info.balance-=amount;
        cout<< "Send money successful! BDT: "<<amount<< "TK\n";
    }else cout<< "Insufficient Balance!\n";
    }

}
void mobileRecharge(){
    cout<< "Mobile Recharge\n";
    cout<< "Enter your number: ";
    string numl;
    cin>>numl;
    cout<< "Enter amount: ";
    int amount;
    cin>>amount;
    cout<< "Enter PIN: ";
    string st;
    cin>>st;
    if(checkPIN(st)!=1) cout<<"Wrong PIN\n";
    else{
         if(amount<=Info.balance){
        Info.balance-=amount;
        cout<< "Recharge successful! BDT: "<<amount<<"TK\n";
    }else cout<< "Insufficient Balance!\n";
    }
}
void cashOut(){
    cout<< "Cash Out\n";
    cout<< "Enter Agent's AK_Cash AC Number: ";
    string numl;
    cin>>numl;
    cout<< "Enter amount(Charge 1%): ";
    int amount;
    cin>>amount;
    int charge= amount* 0.01;

    cout<< "Enter PIN: ";
    string st;
    cin>>st;
    if(checkPIN(st)!=1) cout<<"Wrong PIN\n";
    else{
         if(amount<=Info.balance){
        Info.balance-=(amount+charge);
        cout<< "Cash Out successful! BDT: "<<amount<<"TK + Charge: "<<charge<<" Total: "<<(amount+charge)<<endl;
    }else cout<< "Insufficient Balance!\n";
    }
}
void resetPIN()
{
    cout<< "Reset PIN\n";
    cout<< "Enter Current PIN: ";
    string pin;
    cin>>pin;
    if(checkPIN(pin)!=1) cout<<"Wrong PIN\n";
    else {
        cout<< "Enter a New PIN: ";
        string np;
        cin>>np;
        cout<< "Re-Enter the PIN: ";
        string np1;
        cin>>np1;
        if(np==np1){
            Info.password=np;
            cout<< "PIN change successfully!\n";
        }else{
            cout<<"PIN does not match!\n";
        }
    }
}

int main()
{

    Open();
    int n;
    cout<< "Choose an option: ";
    cin>>n;
    if(n==1) logIn();
    else if(n==2){
    Register();
    logIn();
        while(1){
            cout<<endl;
                menu();
        int op;
        cout<<endl<<"Choose an Option: ";
        cin>>op;
        if(op==0) break;
        else if(op==1) cashIn();
        else if(op==6) profile();
        else if(op==2) sendMoney();
        else if(op==3) mobileRecharge();
        else if(op==4) cashOut();
        else if(op==5) resetPIN();
        else cout<< "Enter a Valid option\n";

        }
    }
    else cout<< "Please enter a valid option!\n";


    return 0;
}
