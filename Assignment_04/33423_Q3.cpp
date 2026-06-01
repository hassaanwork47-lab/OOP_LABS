#include<iostream>
using namespace std;

class Node{
public:
    char value;
    Node* next;

    Node(char v){
        value = v;
        next = NULL;
    }
};

Node* remove_stuff(Node* head, char arr[], int size){

    while(head != NULL){
        bool found = false;

        for(int i = 0; i < size; i++){
            if(head->value == arr[i]){
                found = true;
            }
        }

        if(found){
            Node* temp = head;
            head = head->next;
            delete temp;
        } else {
            break;
        }
    }

    Node* current = head;

    while(current != NULL && current->next != NULL){

        bool found = false;

        for(int i = 0; i < size; i++){
            if(current->next->value == arr[i]){
                found = true;
            }
        }

        if(found){
            Node* temp = current->next;
            current->next = temp->next;
            delete temp;
        } else {
            current = current->next;
        }
    }

    return head;
}

void print_list(Node* head){
    while(head != NULL){
        cout << head->value << " ";
        head = head->next;
    }
    cout << "NULL\n";
}

int main(){

    Node* head = new Node('A');
    head->next = new Node('B');
    head->next->next = new Node('C');
    head->next->next->next = new Node('D');
    head->next->next->next->next = new Node('E');

    char arr[3] = {'A','C','E'};

    head = remove_stuff(head, arr, 3);

    print_list(head);

}
