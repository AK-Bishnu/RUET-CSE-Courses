#include <bits/stdc++.h>
using namespace std;
class Member{
    int id[1000];
    char name[1000][30];
    float height[1000];
    float weight[1000];
    float bmi[1000];
    int total=0;
public:
    int check(int x){
        int i;
        for(i=0; i<total; i++){
            if(id[i]==x)
                return i;
        }
         return -1;
    }
    void Add(){
        int x;
        cout<< "Enter Member's ID: ";
        cin>>x;
        int result=check(x);
        if(result==-1){
                id[total]=x;
            cout<< "Enter Member's Nickname: ";
            cin>>name[total];
            cout<< "Enter Member's Height(in Meter): ";
            cin>>height[total];
            cout<< "Enter Member's Weight(in Kg): ";
            cin>>weight[total];
            total++;
            cout<<"Member added successfully!\n"<<endl;
        }else
        cout<< "Duplicate ID found!\n"<<endl;
    }
    void Search(){
        int x;
        cout<< "Enter ID: ";
        cin>>x;
        int result=check(x);
        if(result==-1)
            cout<< "Member of ID "<<x<<" not found\n";
        else{
                if(height[result]==0) cout<<"This member had been removed!\n";
        else{
            cout<<"Member's Info: \n";
            cout<<"ID     : "<<id[result]<<endl;
            cout<<"Name   : "<<name[result]<<endl;
            cout<<"Height : "<<height[result]<<" meter"<<endl;
            cout<<"Weight : "<<weight[result]<<" kg"<<endl;

            cout<<endl;
        }
        }
    }
    void BMI()
    {
        int x;
        cout<< "Enter ID: ";
        cin>>x;
        int result=check(x);
        if(result==-1)
            cout<< "Member of ID "<<x<<" not found\n";
        else{
                if(height[result]==0)
                cout<<"This member had been removed!\n";
                else{
            cout<<endl;
            cout<<"ID     : "<<id[result]<<endl;
            cout<<"Name   : "<<name[result]<<endl;
            cout<<"Height : "<<height[result]<<" meter"<<endl;
            cout<<"Weight : "<<weight[result]<<" kg\n"<<endl;
            cout<<"BMI    : "<<bmi[result]<<endl;
            cout<<"Classification : ";
            if(bmi[result]<16) cout<<"Severe Thinness\n";
            else if(bmi[result]>=16 && bmi[result]<=17) cout<<"Moderate Thinness\n";
            else if(bmi[result]>17&& bmi[result]<18.5) cout<<"Mid Thinness\n";
            else if(bmi[result]>=18.5 && bmi[result]<=25) cout<<"Normal\n";
            else if(bmi[result]>25 && bmi[result]<=30) cout<<"Overweight\n";
            else if(bmi[result]>30 && bmi[result]<=35) cout<<"Obese Class 1\n";
            else if(bmi[result]>35 && bmi[result]<=40) cout<<"Obese Class 2\n";
            else if(bmi[result]>40) cout<<"Obese Class 3\n";

            cout<<endl;
        }
        }
    }
    void update(){
        int x;
        cout<< "Enter ID: ";
        cin>>x;
        int result=check(x);
        if(result==-1)
            cout<< "Member of ID "<<x<<" not found\n";
        else{
                if(height[result]==0)
                cout<<"This member had been removed!\n";
                else{
                id[result]=x;
                cout<< "Update the member's info\n";
            cout<< "Enter Member's New Nickname: ";
            cin>>name[result];
            cout<< "Enter Member's New Height(in Meter): ";
            cin>>height[result];
            cout<< "Enter Member's New Weight(in Kg): ";
            cin>>weight[result];

            cout<<"Member Info updated successfully!\n"<<endl;
      }
        }
    }
    void summary(){
        cout<<"GYM's Member's Summary\n";
        cout<<"Total Member: "<<total<<endl;

        int i;
        float max_h=height[0],max_w=weight[0],max_bmi=bmi[0];
        float min_h=height[0],min_w=weight[0],min_bmi=bmi[0];
        float sum_h=height[0],sum_w=weight[0],sum_bmi=bmi[0];
        float avg_h=0,avg_w=0,avg_bmi=0;

        for(i=1;i<total; i++){
            if(height[i]>max_h) max_h=height[i];
            if(weight[i]>max_w) max_w=weight[i];
            if(bmi[i]>max_bmi) max_bmi=bmi[i];
            if(height[i]<min_h) min_h=height[i];
            if(weight[i]<min_w) min_w=weight[i];
            if(bmi[i]<min_bmi) min_bmi=bmi[i];
            sum_h+=height[i];
            sum_w+=weight[i];
            sum_bmi+=bmi[i];

        }
        avg_h=sum_h/total;
        avg_w=sum_w/total;
        avg_bmi=sum_bmi/total;
        cout<<"Info  ------ Minimum ------ Maximum ------Average\n";
        cout<<"Height(m)------ "<<min_h<<" --------- "<<max_h<<" --------- "<<avg_h<<endl;
        cout<<"Weight(kg)------ "<<min_w<<" --------- "<<max_w<<" --------- "<<avg_w<<endl;
        cout<<"BMI------ "<<min_bmi<<" --------- "<<max_bmi<<" --------- "<<avg_bmi<<endl;
        cout<<endl;

        }

    void Remove(){
         int x;
        cout<< "Enter ID: ";
        cin>>x;
        int result=check(x);
        if(result==-1)
            cout<< "Member of ID "<<x<<" not found\n";
        else{
            height[result]=0;
            weight[result]=0;
            bmi[result]=0;
            total--;
            cout<<"The Member has been removed successfully!\n";
        }
    }

};
int main()
{
    Member m;
    int option;
    while(1){
        cout<< "<---GYM MENU--->\n"<<endl;
        cout<< "1. Add Member\n";
        cout<< "2. Update Member's Info\n";
        cout<< "3. Remove Member\n";
        cout<< "4. Search Member\n";
        cout<< "5. BMI Classification\n";
        cout<< "6. Summary\n";
        cout<< "7. Exit\n"<<endl;

        cout<<"Enter Option(1-7): ";
        cin>>option;
        if(option==7) break;
        else if(option==1) m.Add();
        else if(option==4) m.Search();
        else if(option==5) m.BMI();
        else if(option==2) m.update();
        else if(option==3) m.Remove();
        else if(option==6) m.summary();
        else cout<<"Please Enter a Valid Option!\n";

    }
    return 0;
}
