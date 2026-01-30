/*Name: Rasika Santosh Thakur
Roll No: 71*/

/*
Expression conversion: Write a menu driven C++ program for expression
conversion and evaluation
1. infix to prefix
2. prefix to postfix
3. prefix to infix
4. postfix to infix
5. postfix to prefix
*/


#include <iostream>
#include <string.h>
#include <algorithm>
#define Max 20
using namespace std;

class Stack_in
{
public:
    char stack[Max];
    int top;

    Stack_in()
    {
        top = -1;
    }

    int isempty()
    {
        return (top == -1) ? 1 : 0;
    }

    int isfull()
    {
        return (top == Max - 1) ? 1 : 0;
    }

    void push(char ch)
    {
        if (isfull())
        {
            cout << "Stack overflow!" << endl;
        }
        else
        {
            top++;
            stack[top] = ch;
            cout << ch << " pushed into the stack" << endl;
        }
    }

    char pop()
    {
        char ch;
        if (isempty())
        {
            cout << "Stack underflow!" << endl;
        }
        else
        {
            ch = stack[top];
            top--;
            cout << "Element popped!" << endl;
        }
        return (ch);
    }

    char gettop()
    {
        char ch;
        if (isempty())
        {
            cout << "Stack underflow!" << endl;
        }
        else
        {
            ch = stack[top];
            cout << "Your top element is " << ch << endl;
        }
        return (ch);
    }

    char isp(char ch)
    {
        switch (ch)
        {
        case '+':
        case '-':
            return 1;
        case '*':
        case '/':
            return 2;
        case '^':
            return 3;
        case '(':
            return 0;
        case '#':
            return -2;
        }
    }

    char icp(char ch)
    {
        switch (ch)
        {
        case '+':
        case '-':
            return 1;
        case '*':
        case '/':
            return 2;
        case '^':
            return 3;
        case '(':
            return 4;
        }
    }

    void intopost(char infix[20], char postfix[20])
    {
        int i = 0;
        char ch, x;
        Stack_in s;
        s.push('#');
        while (infix[i] != '\0')
        {
            ch = infix[i];
            i++;
            if (ch >= 'a' && ch <= 'z')
            {
                cout << ch;
            }
            else
            {
                if (ch == ')')
                {
                    while (s.gettop() != '(')
                    {
                        x = s.pop();
                        cout << x;
                    }
                    x = s.pop();
                }
                else
                {
                    while (isp(s.gettop()) >= icp(ch))
                    {
                        x = s.pop();
                        cout << x;
                    }
                    s.push(ch);
                }
            }
        }
        while (!s.isempty())
        {
            x = s.pop();
            if (x != '#')
                cout << x;
        }
    }

    void intopre(char infix, char prefix[20])
    {
        int i, j;
        char ch, x;
        Stack_in s;
        s.push('#');
        i = strlen(infix) - 1;
        j = 0;
        while (i != -1)
        {
            ch = infix[i];
            i--;
            if (ch >= 'a' && ch <= 'z')
            {
                prefix[j] = ch;
                j++;
            }
            else
            {
                if (ch == ')')
                {
                    while (s.gettop() != '(')
                    {
                        x = s.pop();
                        prefix[j] = x;
                        j++;
                    }
                    x = s.pop();
                }
                else
                {
                    while (isp(s.gettop()) > icp(ch))
                    {
                        x = s.pop();
                        prefix[j] = x;
                        j++;
                    }
                    s.push(ch);
                }
            }
        }
        while (!s.isempty())
        {
            x = s.pop();
            if (x != '#')
                prefix[j] = x;
            j++;
        }
        prefix[j] = '\0';
        reverse(prefix, prefix + strlen(prefix));
    }
};

class Stack_pre
{
public:
    char stack[Max][Max];
    int top;

    Stack_pre()
    {
        top = -1;
    }

    int isempty()
    {
        return (top == -1) ? 1 : 0;
    }

    int isfull()
    {
        return (top == Max - 1) ? 1 : 0;
    }

    void push(char str[Max])
    {
        if (isfull())
        {
            cout << "Stack overflow!" << endl;
        }
        else
        {
            top++;
            strcpy(stack[top], str);
            cout << str << " pushed into the stack" << endl;
        }
    }

    void pop(char str[Max])
    {
        if (isempty())
        {
            cout << "Stack underflow!" << endl;
        }
        else
        {
            strcpy(str, stack[top]);
            top--;
            cout << "Element popped!" << endl;
        }
    }

    void postfixtoinfix()
    {
        char postfix[20], infix[20];
        char s1[10], s2[10], s3[10], ch, temp[10];
        int i;
        Stack_pre s;
        cout << "\nEnter the postfix expression:";
        cin >> postfix;
        i = 0;
        while (postfix[i] != '\0')
        {
            ch = postfix[i];
            i++;
            s1[0] = ch;
            s1[1] = '\0';
            if (ch >= 'a' && ch <= 'z')
            {
                s.push(s1);
            }
            else
            {
                s.pop(s2);
                s.pop(s3);
                strcpy(temp, "(");
                strcat(temp, s3);
                strcat(temp, s1);
                strcat(temp, s2);
                strcat(temp, ")");
                s.push(temp);
            }
        }
        cout << "\nInfix expression is:" << temp;
    }

    void postfixtoprefix()
    {
        char postfix[20];
        Stack_pre s;
        char s1[10], s2[10], s3[10], ch, temp[10];
        int i;
        cout << "\nEnter the postfix expression:";
        cin >> postfix;
        for (i = strlen(postfix); i >= 0; i--)
        {
            ch = postfix[i];
            s1[0] = ch;
            s1[1] = '\0';
            if (ch >= 'a' && ch <= 'z')
            {
                s.push(s1);
            }
            else
            {
                s.pop(s2);
                s.pop(s3);
                strcpy(temp, s1);
                strcat(temp, s3);
                strcat(temp, s2);
                s.push(temp);
            }
        }
        cout << "\nPrefix expression is:" << temp;
    }

    void prefixtoinfix()
    {
        char prefix[20], infix[20];
        char s1[10], s2[10], s3[10], ch, temp[10];
        int i;
        Stack_pre s;
        cout << "\nEnter the prefix expression:";
        cin >> prefix;
        for (i = strlen(prefix); i >= 0; i--)
        {
            ch = prefix[i];
            s1[0] = ch;
            s1[1] = '\0';
            if (ch >= 'a' && ch <= 'z')
            {
                s.push(s1);
            }
            else
            {
                s.pop(s2);
                s.pop(s3);
                strcpy(temp, "(");
                strcat(temp, s2);
                strcat(temp, s1);
                strcat(temp, s3);
                strcat(temp, ")");
                s.push(temp);
            }
        }
        cout << "\nInfix expression is:" << temp;
    }

    void prefixtopostfix()
    {
        char prefix[20];
        Stack_pre s;
        char s1[10], s2[10], s3[10], ch, temp[10];
        int i;
        cout << "\nEnter the prefix expression:";
        cin >> prefix;
        for (i = strlen(prefix); i >= 0; i--)
        {
            ch = prefix[i];
            s1[0] = ch;
            s1[1] = '\0';
            if (ch >= 'a' && ch <= 'z')
            {
                s.push(s1);
            }
            else
            {
                s.pop(s2);
                s.pop(s3);
                strcpy(temp, s2);
                strcat(temp, s3);
                strcat(temp, s1);
                s.push(temp);
            }
        }
        cout << "\nPostfix expression is:" << temp;
    }
};

int main()
{
    Stack_in si;
    Stack_pre sp;
    int choice;
    do
    {
        cout << "\nMenu............";
        cout << "\n1.Infix to postfix conversion";
        cout << "\n2.Infix to prefix conversion";
        cout << "\n3.Postfix to infix conversion";
        cout << "\n4.Postfix to prefix conversion";
        cout << "\n5.Prefix to infix conversion";
        cout << "\n6.Prefix to postfix conversion";
        cout << "\n7.Exit";
        cout << "\nEnter your choice:";
        cin >> choice;
        switch (choice)
        {
        case 1:
        {
            char infix[20], postfix[20];
            cout << "\nEnter the infix expression:";
            cin >> infix;
            si.intopost(infix, postfix);
            cout << "\nPostfix expression is:" << postfix;
            break;
        }
        case 2:
        {
            char infix[20], prefix[20];
            cout << "\nEnter the infix expression:";
            cin >> infix;
            si.intopre(infix, prefix);
            cout << "\nPrefix expression is:" << prefix;
            break;
        }
        case 3:
            sp.postfixtoinfix();
            break;
        case 4:
            sp.postfixtoprefix();
            break;
        case 5:
            sp.prefixtoinfix();
            break;
        case 6:
            sp.prefixtopostfix();
            break;
        case 7:
            cout << "\nExiting the program.\n";
            break;
        default:
            cout << "\nInvalid choice! Please enter a valid option.\n";
            break;
        }
    } while (choice != 7);

    return 0;
}

