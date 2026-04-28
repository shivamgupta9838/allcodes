#include<iostream>
#include<stack>

using namespace std;

class a1
{
    string str;
    public:
    a1(string x):str(x){};

    string preorder();
    int priority(char);
};

string rev(string x)
{
    char c;
    int k=x.length(),j=x.length();
    for(int i=0;i<=k /2;i++)
    {
        c=x[i];
        x[i]=x[j-1];
        x[j-1]=c;
        j--;
    }
    return x;
}

int a1::priority(char c)
{
    if(c=='^')
    return 3;
    else if(c=='/' || c=='*')
    return 2;
    else if (c=='+' || c=='-')
    return 1;
    else return -1;    
}

string a1::preorder()
{
    stack<char> st;
    string result;
    str=rev(str);
    int size=str.length();
    for (int i = 0; i < size; i++)
    {
        char c=str[i];
        if(c>='a' && c<='z' || c>='A' && c<='Z')
            result+=c;
        else if (c==')')
            st.push(c);
        else if (c=='(')
        {
            while(st.top()!=')'){
                result+=st.top();
                st.pop();
            }
            st.pop();
        }
        else
        {
            while((!st.empty()) && priority(c) < priority(st.top()))
            {
                result+=st.top();
                st.pop();
            }
            st.push(c);
        }
    }

    while(!st.empty()){
        result+=st.top();
        st.pop();
    }
    result=rev(result);
    return result;
}

int main()
{
    a1 c1("(a+b)*(a-b)");
    cout<<c1.preorder();
}