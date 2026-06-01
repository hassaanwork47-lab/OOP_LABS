#include<iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* next;

        Node(int v){
            data = v;
            next = NULL;
        }
};

class Queue{
    private:
        Node* front;
        Node* rear;
    public:
        Queue(){
            front = rear = NULL;
            return;
        }

        void enqueue(int val){
            Node *temp = new Node(val);
            
            if(rear == NULL){
                front = rear = temp;
                return;
            }

            rear->next = temp;
            rear = temp;
        }

        int dequeue(){
            if (front == NULL)
            {
                cout<<"The Queue Is Empty!\n";
                return -1;
            }

            Node *temp = front;
            int val = temp->data;
            front = front->next;

            if (front == NULL)
            {
                rear = NULL;
            }

            delete temp;
            return val;
        }

        void move_nth_front(int n){
            if(n == 1){
                return;
            }
            Node* prev = NULL;
            Node* current = front;
            int count = 1;
            while (count < n)
            {
                prev = current;
                current = current->next;
                count++;
            }
            prev->next = current->next;

            if(current == rear){
                rear = prev;
            }

            current->next = front;
            front = current;
        }

        void display(){
            Node *temp = front;
            while (temp != NULL)
            {
                cout<<temp->data<<"\t";
                temp = temp->next;
            }
            cout<<"\n";
        
        }

};

int main(){
    Queue q;                   

    q.enqueue(50);               
    q.enqueue(51);
    q.enqueue(52);
    q.enqueue(53);
    q.enqueue(54);
    q.enqueue(55);

    q.display();               

    q.move_nth_front(3);

    q.display();
}