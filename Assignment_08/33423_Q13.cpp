#include<iostream>
#include<stdexcept>
using namespace std;


template<typename T>
struct Node {
    T data;
    Node *next;

    Node(T value){
        data = value;
        next = nullptr;
    }
};

template<typename T>
class Stack {
    private:
        Node<T>* topNode;

    public:
        Stack(){
            topNode = nullptr;
        }

        void push(T value){
            Node<T>* newNode = new Node<T>(value);
            newNode->next = topNode;
            topNode = newNode;
            cout<<"Pushed: "<<value<<"\n";
        }

        void pop(){
            if (topNode == nullptr)
            {
                throw runtime_error("Stack is empty!");
            }
            Node<T>* temp = topNode;
            topNode = topNode->next;
            cout<<"Popped: "<<temp->data<<"\n";
            delete temp;
        }


        T top(){
            if (topNode == nullptr)
            {
                throw runtime_error("Stack is empty!");
            }
            return topNode->data;
        }

        ~Stack(){
            while (topNode != nullptr)
            {
                Node<T> *temp = topNode;
                topNode = topNode->next;
                delete temp;
            }
        }

};


int main(){
    try {
        Stack<int> s;

        s.push(10);
        s.push(20);
        s.push(30);
        cout<<"Top: "<<s.top()<<"\n";
        s.pop();
        s.pop();
        s.pop();
        s.pop(); 
    }
    catch(const runtime_error& e){
        cout<<"Error: "<<e.what()<<"\n";
    }
}