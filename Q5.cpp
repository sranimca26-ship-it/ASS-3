
#include <iostream>
#include <stack>
#include <string>
using namespace std;

int evaluatePostfix(string s)
{
    stack<int> st;

    for (int i = 0; i < s.length(); i++)
    {
        char ch = s[i];

        // If operand
        if (ch >= '0' && ch <= '9')
        {
            st.push(ch - '0');
        }

        // If operator
        else
        {
            int b = st.top();
            st.pop();

            int a = st.top();
            st.pop();

            switch (ch)
            {
                case '+':
                    st.push(a + b);
                    break;

                case '-':
                    st.push(a - b);
                    break;

                case '*':
                    st.push(a * b);
                    break;

                case '/':
                    st.push(a / b);
                    break;
            }
        }
    }

    return st.top();
}

int main()
{
    string postfix;

    cout << "Enter postfix expression: ";
    cin >> postfix;

    cout << "Result: " << evaluatePostfix(postfix);

    return 0;
}

