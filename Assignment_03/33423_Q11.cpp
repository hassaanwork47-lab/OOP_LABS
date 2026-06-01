#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

void printReverse(Node* head)
{
    if(head == nullptr)
    {
        return;
    }
    printReverse(head->next);
    cout << head->data << " ";
}

int main()
{
    Node* head = new Node{1, nullptr};
    head->next = new Node{2, nullptr};
    head->next->next = new Node{3, nullptr};
    head->next->next->next = new Node{4, nullptr};
    head->next->next->next->next = new Node{5, nullptr};

    cout << "Linked list in reverse order: ";
    printReverse(head);
    cout << "\n";

}
