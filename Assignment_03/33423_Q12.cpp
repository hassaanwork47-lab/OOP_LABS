#include <iostream>
using namespace std;

struct Node
{
    char data;
    Node* next;
};

class PalindromeChecker
{
private:
    Node* stackTop;
    Node* queueFront;
    Node* queueRear;

public:
    PalindromeChecker()
    {
        stackTop = nullptr;
        queueFront = nullptr;
        queueRear = nullptr;
    }

    void pushCharacter(char ch)
    {
        Node* n = new Node{ch, stackTop};
        stackTop = n;
    }

    void enqueueCharacter(char ch)
    {
        Node* n = new Node{ch, nullptr};
        if(queueRear == nullptr)
        {
            queueFront = n;
            queueRear = n;
        }
        else
        {
            queueRear->next = n;
            queueRear = n;
        }
    }

    char popCharacter()
    {
        if(stackTop == nullptr)
        {
            return '#';
        }
        Node* temp = stackTop;
        char val = temp->data;
        stackTop = stackTop->next;
        delete temp;
        return val;
    }

    char dequeueCharacter()
    {
        if(queueFront == nullptr)
        {
            return '#';
        }
        Node* temp = queueFront;
        char val = temp->data;
        queueFront = queueFront->next;
        if(queueFront == nullptr)
        {
            queueRear = nullptr;
        }
        delete temp;
        return val;
    }
};

int main()
{
    string s;
    cout << "Enter a string: ";
    cin >> s;

    PalindromeChecker pc;

    for(int i = 0; i < s.length(); i++)
    {
        pc.pushCharacter(s[i]);
        pc.enqueueCharacter(s[i]);
    }

    bool isPalindrome = true;

    for(int i = 0; i < s.length(); i++)
    {
        char stackChar = pc.popCharacter();
        char queueChar = pc.dequeueCharacter();
        if(stackChar != queueChar)
        {
            isPalindrome = false;
            break;
        }
    }

    if(isPalindrome)
    {
        cout << "\"" << s << "\" IS A PALINDROME!\n";
    }
    else
    {
        cout << "\"" << s << "\" is NOT a palindrome.\n";
    }

}
