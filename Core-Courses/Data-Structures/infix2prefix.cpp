#include <bits/stdc++.h>
using namespace std;
class Polish
{
    int top;
    char stack1[100];
    int stack2[100];
public:
    Polish(){top=-1;}
    void push1(char ch){
        stack1[++top]=ch;
    }
    char pop1(){
        return stack1[top--];
    }
    bool isOperator(char ch){
        return (ch=='+'||ch=='-'||ch=='*'||ch=='/');
    }
    
    int precedence(char ch){
        if(ch=='*'||ch=='/')
            return 3;
        if(ch=='+'||ch=='-')
            return 2;
        return 0;
    }
    bool opening_bracket(char ch){
        return (ch=='('||ch=='{'||ch=='[');
    }
    bool closing_bracket(char ch){
        return (ch==')'||ch=='}'||ch==']');
    }
    bool Matching(char open, char close){
        return ((open=='(' && close==')')||
            (open=='{' && close=='}')||
            (open=='[' && close==']'));
    }

    void Reverse(char s[]){
        int l=strlen(s)-1;
        char s1[100];
        int j=0;
        for(int i=l; i>=0; i--){
            s1[j++]=s[i];
        }
        s1[j]='\0';
        for(int i=0; i<strlen(s1); i++){
            if(s1[i]==')') s1[i]='(';
            else if(s1[i]=='(') s1[i]=')';
             else if(s1[i]=='{') s1[i]='}';
             else if(s1[i]=='}') s1[i]='{';
             else if(s1[i]=='[') s1[i]=']';
             else if(s1[i]==']') s1[i]='[';
        }
        strcpy(s,s1);
    }
    void infix_to_prefix(char infix[], char prefix[]){
        Reverse(infix);
        int j=0;
        for (int i = 0; i < strlen(infix); ++i)
        {
            char ch=infix[i];
            if(isalnum(ch))
                prefix[j++]=ch;
            else if(opening_bracket(ch))
                push1(ch);
            else if(closing_bracket(ch)){
                while(top!=-1 && !Matching(stack1[top],ch)){
                    prefix[j++]=pop1();
                }
                pop1();
            }else{
                while(top!=-1 && precedence(ch)<=precedence(stack1[top]))
                    prefix[j++]=pop1();

                push1(ch);
            }
        }
        while(top!=-1)
            prefix[j++]=pop1();
        prefix[j]='\0';
        top=-1;
        Reverse(prefix);
    }
    
    void push2(int x){
        stack2[++top]=x;
    }
    int pop2(){
        return stack2[top--];
    }
    int result(char exp[]){
        for(int i=strlen(exp)-1; i>=0; i--){
            char ch=exp[i];
            if(isOperator(ch)){
                int x=pop2();
                int y=pop2();
                if(ch=='+') push2(x+y);
                else if(ch=='-') push2(x-y);
                else if(ch=='*') push2(x*y);
                else if(ch=='/') push2(x/y);
                
            }else
            push2(ch-'0');
        }
        return stack2[top];
    }
};
int main(){
    Polish p;
    char infix[100],prefix[100];
    cin>>infix;
    p.infix_to_prefix(infix,prefix);
    cout<<prefix<<endl;
    cout<<p.result(prefix)<<endl;

    return 0;
}