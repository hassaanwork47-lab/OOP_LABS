#include <iostream>
#include <string>
using namespace std;

class Stack
{
private:
    char arr[1000];
    int top;

public:
    Stack()
    {
        top = -1;
    }

    void push(char c)
    {
        top = top + 1;
        arr[top] = c;
    }

    char pop()
    {
        if(top == -1)
        {
            return '#';
        }
        char temp = arr[top];
        top = top - 1;
        return temp;
    }

    bool isEmpty()
    {
        if(top == -1)
        {
            return true;
        }
        else
        {
            return false;
        }
    }

    char peek()
    {
        if(top == -1)
        {
            return '#';
        }
        return arr[top];
    }
};

bool isMatching(char open, char close)
{
    if(open == '(' && close == ')')
    {
        return true;
    }
    else if(open == '[' && close == ']')
    {
        return true;
    }
    else if(open == '{' && close == '}')
    {
        return true;
    }
    else
    {
        return false;
    }
}

bool checkBalanced(string s)
{
    Stack st;
    for(int i = 0; i < s.length(); i++)
    {
        char c = s[i];
        if(c == '(' || c == '[' || c == '{')
        {
            st.push(c);
        }
        else if(c == ')' || c == ']' || c == '}')
        {
            char open = st.pop();
            if(!isMatching(open, c))
            {
                return false;
            }
        }
    }

    if(st.isEmpty())
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    string input;
    cout << "Enter a string of brackets: ";
    cin >> input;

    if(checkBalanced(input))
    {
        cout << "true\n";
    }
    else
    {
        cout << "false\n";
    }

}
