#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

Node* reverseLinkedList(Node* head)
{
    Node* reverse = nullptr;
    Node* first = head;
    Node* second = nullptr;

    while(first != nullptr)
    {
        second = first->next;
        first->next = reverse;
        reverse = first;
        first = second;
    }

    return reverse;
}

void printList(Node* head)
{
    Node* temp = head;
    while(temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << "\n";
}

int main()
{
    Node* head = new Node{1, nullptr};
    head->next = new Node{2, nullptr};
    head->next->next = new Node{3, nullptr};
    head->next->next->next = new Node{4, nullptr};
    head->next->next->next->next = new Node{5, nullptr};

    cout << "Original list: ";
    printList(head);

    head = reverseLinkedList(head);

    cout << "Reversed list: ";
    printList(head);

}
