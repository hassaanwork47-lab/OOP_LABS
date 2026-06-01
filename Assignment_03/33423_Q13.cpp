#include <iostream>
#include <string>
using namespace std;

struct Node
{
    string url;
    Node* next;
};

class BrowserHistory
{
private:
    Node* top;

public:
    BrowserHistory()
    {
        top = nullptr;
    }

    void push(string url)
    {
        Node* n = new Node{url, top};
        top = n;
    }

    string pop()
    {
        if(top == nullptr)
        {
            return "No pages to go back to!";
        }
        Node* temp = top;
        string val = temp->url;
        top = top->next;
        delete temp;
        return val;
    }

    string peek()
    {
        if(top == nullptr)
        {
            return "No current page!";
        }
        return top->url;
    }

    bool isEmpty()
    {
        if(top == nullptr)
        {
            return true;
        }
        else
        {
            return false;
        }
    }

    void clear()
    {
        while(top != nullptr)
        {
            Node* temp = top;
            top = top->next;
            delete temp;
        }
        cout << "Browser history cleared.\n";
    }

    void display()
    {
        Node* temp = top;
        cout << "Browser History (top -> bottom): ";
        while(temp != nullptr)
        {
            cout << temp->url << " ";
            temp = temp->next;
        }
        cout << "\n";
    }
};

int main()
{
    BrowserHistory bh;

    bh.push("news.com");
    bh.push("mail.com");
    bh.push("social.com");

    bh.display();

    cout << "Going back from: " << bh.pop() << "\n";
    cout << "Current page: " << bh.peek() << "\n";

    bh.display();

    bh.clear();
    bh.display();

}
