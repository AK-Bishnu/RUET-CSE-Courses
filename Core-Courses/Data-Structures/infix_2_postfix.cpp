#include <bits/stdc++.h>
using namespace std;
const int size=1000;
class Stack{
	int top;
	char arr[size]; //stack arr to store operators
	int a[size]; //stack for result function to store int val
public:
	Stack(){top=-1;}
	void push(char ch){
		arr[++top]=ch;
	}
	char pop(){
		return arr[top--];
	}
	int isOperator(char ch){
		if(ch=='+' || ch=='-' || ch=='*' || ch=='/')
			return 1;
		return 0;
	}
	int precedence(char ch){
		if(ch=='*' || ch=='/')
			return 3;
		if(ch=='+' || ch=='-')
			return 2;
		return 0;
	}
// Step1:iterate all char of infix (given string) and store each char to ch;
// Step2:for each ch , check if it isnot an operator ->(number) then insert it in postfix;
// step3:if ch==operator , for first operator(top==-1) push into Stack, if (top!=-1) then check
// 			the precedence.until top!=-1 && precedence of ch <= precedence of top element of stack.
// step4:after iterating all elements of infix , then insert remain operators in stack to postfix.   

	void infix_2_postfix(char infix[], char postfix[]){
		int j=0; //index for postfix
		for (int i = 0; infix[i]!='\0'; ++i)
		{
			char ch=infix[i];
			if(isOperator(ch)==0)
				postfix[j++]=ch;
			else{
				while(top!=-1 && precedence(ch)<=precedence(arr[top]))
					postfix[j++]=pop();

					push(ch); //if above condition is false
			}
		}
		while(top!=-1)
			postfix[j++]=pop();  //for remain operators in stack

		postfix[j]='\0';
	}
//for resultant function of postfix expression
//now stack is empty ; top=-1;
	void push2(int x){
		a[++top]=x;
	}
	int pop2(){
		return a[top--];
	}
// step1:check each ch of expression, if it is number then push to the stack
// step2:else pop twice then operate the operations with poped two elements and push Result to the stack
 	int Result(char expression[]){
		for (int i = 0; expression[i]!='\0'; ++i)
		{
			char ch=expression[i];
			if(isOperator(ch)==0){
				int x=ch-'0'; //char to int
				push2(x);
			}else{
				int y=pop2(); //y is second operand 
				int x=pop2(); //x is first operand
				if(ch=='+') push2(x+y);
				else if(ch=='-') push2(x-y);
				else if(ch=='*') push2(x*y);
				else if(ch=='/') push2(x/y);
			}

		}
		return a[top];
	}
};
int main(){
	Stack st;
	char infix[size],postfix[size];
	cin>>infix;

	st.infix_2_postfix(infix,postfix);
	cout<<postfix<<endl;

	cout<<st.Result(postfix)<<endl;

	return 0;
}