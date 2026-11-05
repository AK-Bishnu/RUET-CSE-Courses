#include <bits/stdc++.h>
using namespace std;

stack<char> st1; // Stack for operators and brackets
stack<int> st2;  // Stack for evaluation

int isOperator(char ch) {
    return (ch == '+' || ch == '-' || ch == '*' || ch == '/');
}

int Precedence(char ch) {
    if (ch == '*' || ch == '/')
        return 3;
    if (ch == '+' || ch == '-')
        return 2;
    return 0;
}

int isOpeningBracket(char ch) {
    return (ch == '(' || ch == '[' || ch == '{');
}

int isClosingBracket(char ch) {
    return (ch == ')' || ch == ']' || ch == '}');
}

// Check if the closing bracket matches the corresponding opening bracket
int matches(char open, char close) {
    return ((open == '(' && close == ')') ||
            (open == '[' && close == ']') ||
            (open == '{' && close == '}'));
}

void infixTOpostfix(char infix[], char postfix[]) {
    int j = 0;
    for (int i = 0; infix[i] != '\0'; ++i) {
        char ch = infix[i];

        // If operand (number or variable), add to postfix
        if (isalnum(ch)) {
            postfix[j++] = ch;
        } 
        // If opening bracket, push it to stack
        else if (isOpeningBracket(ch)) {
            st1.push(ch);
        } 
        // If closing bracket, pop until matching opening bracket is found
        else if (isClosingBracket(ch)) {
            while (!st1.empty() && !matches(st1.top(), ch)) {
                postfix[j++] = st1.top();
                st1.pop();
            }
            st1.pop(); // Pop the matching opening bracket
        } 
        // If operator, pop operators from the stack with higher or equal precedence
        else if (isOperator(ch)) {
            while (!st1.empty() && Precedence(ch) <= Precedence(st1.top()) && !isOpeningBracket(st1.top())) {
                postfix[j++] = st1.top();
                st1.pop();
            }
            st1.push(ch);
        }
    }

    // Pop all remaining operators from the stack
    while (!st1.empty()) {
        postfix[j++] = st1.top();
        st1.pop();
    }
    postfix[j] = '\0'; // Null-terminate the postfix expression
}

int Result(char equation[]) {
    for (int i = 0; equation[i] != '\0'; i++) {
        char ch = equation[i];

        if (isOperator(ch)) {
            int y = st2.top();
            st2.pop();
            int x = st2.top();
            st2.pop();

            if (ch == '+') st2.push(x + y);
            else if (ch == '-') st2.push(x - y);
            else if (ch == '*') st2.push(x * y);
            else if (ch == '/') st2.push(x / y);

        } else {
            st2.push(ch - '0'); // Convert char digit to integer
        }
    }
    return st2.top(); // Final result will be on top of the stack
}

int main() {
    int size = 1000;
    char infix[size], postfix[size];
    cout << "Enter infix expression: ";
    cin >> infix; // Read input expression
    infixTOpostfix(infix, postfix);
    cout << "Postfix Expression: " << postfix << endl;

    cout << "Result: " << Result(postfix) << endl;

    return 0;
}
