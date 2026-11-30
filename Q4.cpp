
#include <iostream>
#include <stack>
#include <string>
using namespace std;

int priority(char ch)
{
    if (ch == '^')
        return 3;
    else if (ch == '*' || ch == '/')
        return 2;
    else if (ch == '+' || ch == '-')
        return 1;

    return 0;
}

string infixToPostfix(string s)
{
    stack<char> st;
    string ans = "";

    for (int i = 0; i < s.length(); i++)
    {
        char ch = s[i];

        // If operand
        if ((ch >= 'A' && ch <= 'Z') ||
            (ch >= 'a' && ch <= 'z') ||
            (ch >= '0' && ch <= '9'))
        {
            ans += ch;
        }

        // If opening bracket
        else if (ch == '(')
        {
            st.push(ch);
        }

        // If closing bracket
        else if (ch == ')')
        {
            while (!st.empty() && st.top() != '(')
            {
                ans += st.top();
                st.pop();
            }

            if (!st.empty())
                st.pop();
        }

        // If operator
        else
        {
            while (!st.empty() && st.top() != '(' &&
                   (priority(st.top()) > priority(ch) ||
                   (priority(st.top()) == priority(ch) && ch != '^')))
            {
                ans += st.top();
                st.pop();
            }

            st.push(ch);
        }
    }

    // Pop remaining operators
    while (!st.empty())
    {
        ans += st.top();
        st.pop();
    }

    return ans;
}

int main()
{
    string s;

    cout << "Enter infix expression: ";
    cin >> s;

    cout << "Postfix expression: "
         << infixToPostfix(s);

    return 0;
}

