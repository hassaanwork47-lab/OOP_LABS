#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

class LLStack
{
private:
    Node* first;

public:
    LLStack()
    {
        first = nullptr;
    }


    LLStack(const LLStack &s)
    {
        if(s.first == nullptr)
        {
            first = nullptr;
        }
        else
        {
            Node* temp = s.first;
            Node* newNode = new Node{temp->data, nullptr};
            first = newNode;
            Node* last = first;
            temp = temp->next;

            while(temp != nullptr)
            {
                newNode = new Node{temp->data, nullptr};
                last->next = newNode;
                last = newNode;
                temp = temp->next;
            }
        }
    }

    void push(int x)
    {
        Node* n = new Node{x, first};
        first = n;
    }

    int pop()
    {
        if(first == nullptr)
        {
            cout << "Stack is empty\n";
            return -1;
        }
        Node* temp = first;
        int val = temp->data;
        first = first->next;
        delete temp;
        return val;
    }

    void display()
    {
        Node* temp = first;
        while(temp != nullptr)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << "\n";
    }
};

int main()
{
    LLStack s;
    s.push(1);
    s.push(2);
    s.push(3);

    cout << "Original stack s: ";
    s.display();

    LLStack t{s}; 

    cout << "Copied stack t: ";
    t.display();

    s.pop();
    t.push(99);

    cout << "After modifying s and t separately:\n";
    cout << "Stack s: ";
    s.display();

    cout << "Stack t: ";
    t.display();

}
