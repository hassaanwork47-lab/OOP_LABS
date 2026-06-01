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
class Queue {
    private:
        Node<T>* frontNode;
        Node<T>* rearNode;

    public:
        Queue(){
            frontNode = nullptr;
            rearNode  = nullptr;
        }

        void enqueue(T value){
            Node<T>* newNode = new Node<T>(value);
            if(rearNode == nullptr){
                frontNode = newNode;
                rearNode  = newNode;
            } else {
                rearNode->next = newNode;  
                rearNode       = newNode;
            }
            cout<<"Enqueued: "<<value<<"\n";
        }

        void dequeue(){
            if(frontNode == nullptr){
                throw runtime_error("Queue is empty!");
            }
            Node<T>* temp = frontNode;
            frontNode = frontNode->next;
            if(frontNode == nullptr){
                rearNode = nullptr;
            }
            cout<<"Dequeued: "<<temp->data<<"\n";
            delete temp;
        }

        T front(){
            if(frontNode == nullptr){
                throw runtime_error("Queue is empty!");
            }
            return frontNode->data;
        }

        bool isEmpty(){
            return frontNode == nullptr;
        }

        ~Queue(){
            while(frontNode != nullptr){
                Node<T>* temp = frontNode;
                frontNode = frontNode->next;
                delete temp;
            }
        }
};

int main(){
    try {

        Queue<int> q;
        q.enqueue(10);
        q.enqueue(20);
        q.enqueue(30);
        cout<<"Front: "<<q.front()<<"\n";
        q.dequeue();
        q.dequeue();
        q.dequeue();
        q.dequeue();
    }
    catch(const runtime_error& e){
        cout<<"Error: "<<e.what()<<"\n";
    }
}