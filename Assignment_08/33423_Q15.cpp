#include<iostream>
#include<stdexcept>
using namespace std;

template<typename T>
struct Node {
    T data;
    Node* next;

    Node(T value){
        data = value;
        next = nullptr;
    }
};

template<typename T>
class LinkedList {
    private:
        Node<T>* head;

    public:
        LinkedList(){
            head = nullptr;
        }

        void insertAtFront(T value){
            Node<T>* newNode = new Node<T>(value);
            newNode->next = head;
            head = newNode;
            cout<<"Inserted: "<<value<<" at front\n";
        }

        void insertAtEnd(T value){
            Node<T>* newNode = new Node<T>(value);
            if(head == nullptr){
                head = newNode;
            } else {
                Node<T>* temp = head;
                while(temp->next != nullptr){
                    temp = temp->next;
                }
                temp->next = newNode;
            }
            cout<<"Inserted: "<<value<<" at end\n";
        }

        void deleteValue(T value){
            if(head == nullptr){
                throw runtime_error("List is empty!");
            }
            if(head->data == value){
                Node<T>* temp = head;
                head = head->next;
                delete temp;
                cout<<"Deleted: "<<value<<"\n";
                return;
            }
            Node<T>* curr = head;
            while(curr->next != nullptr){
                if(curr->next->data == value){
                    Node<T>* temp = curr->next;
                    curr->next = curr->next->next;
                    delete temp;
                    cout<<"Deleted: "<<value<<"\n";
                    return;
                }
                curr = curr->next;
            }
            throw runtime_error("Value not found!");
        }

        void traverse(){
            if(head == nullptr){
                throw runtime_error("List is empty!");
            }
            Node<T>* temp = head;
            while(temp != nullptr){
                cout<<temp->data;
                if(temp->next != nullptr) cout<<" -> ";
                temp = temp->next;
            }
            cout<<"\n";
        }

        ~LinkedList(){
            while(head != nullptr){
                Node<T>* temp = head;
                head = head->next;
                delete temp;
            }
        }
};

int main(){
    try {
        LinkedList<int> list;

        list.insertAtEnd(10);
        list.insertAtEnd(20);
        list.insertAtEnd(30);
        list.insertAtFront(5);
        cout<<"\nList: ";
        list.traverse();
        list.deleteValue(20);
        cout<<"After deleting 20: ";
        list.traverse();
        list.deleteValue(99);
        
    }
    catch(const runtime_error& e){
        cout<<"Error: "<<e.what()<<"\n";
    }
}