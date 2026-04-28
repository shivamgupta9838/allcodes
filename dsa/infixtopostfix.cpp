#include<iostream>
#include <stack>
using namespace std;

int priority(char c)
{
    if(c=='^')
    return 3;
    else if(c=='/'|| c=='*')
    return 2;
    else if(c=='+' || c=='-')
    return 1;
    else return -1;
}

string infix(string ex)
{
    stack<char> c1;
    char c;
    string res;
    int length=ex.length();
    for(int i=0;i<length;i++)
    {
        c=ex[i];

        if(c>='a'&&c<='z' || c>='A'&&c<='Z' || c>='0'&&c<='9')
        res+=c;

        else if(c=='(')
            c1.push(c);

        else if(c==')')
        {
            while(c1.top()!='(')
            {
                res+=c1.top();
                c1.pop();
            }
            c1.pop();
        }

        else if(c== '^'||c=='*'||c=='/'||c=='+'||c=='-')
        {
            while(!c1.empty() && priority(c1.top()) >= priority(c) )
            {
                res+=c1.top();
                c1.pop();
            }
            c1.push(c);
        }
    }

        while(!c1.empty())
        {
            res+=c1.top();
            c1.pop();
        }
    return res;
}

int main()
{
    string ex="a+(b/((d^1^f*e)+1@)+5)";
    ex=infix(ex);
    cout<<ex<<endl;
  return 0;
}