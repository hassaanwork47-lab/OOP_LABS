#include <iostream>
#include <string>
using namespace std;

struct Node
{
    string jobId;
    Node* next;
};

class PrinterQueue
{
private:
    Node* front;
    Node* rear;

public:
    PrinterQueue()
    {
        front = nullptr;
        rear = nullptr;
    }

    void enqueue(string job)
    {
        Node* n = new Node{job, nullptr};
        if(rear == nullptr)
        {
            front = n;
            rear = n;
        }
        else
        {
            rear->next = n;
            rear = n;
        }
        cout << "Enqueued: " << job << "\n";
    }

    string dequeue()
    {
        if(front == nullptr)
        {
            return "No jobs to process!";
        }
        Node* temp = front;
        string val = temp->jobId;
        front = front->next;
        if(front == nullptr)
        {
            rear = nullptr;
        }
        delete temp;
        return val;
    }

    string peek()
    {
        if(front == nullptr)
        {
            return "No jobs in queue!";
        }
        return front->jobId;
    }

    bool isEmpty()
    {
        return front == nullptr;
    }

    void remove(string job)
    {
        if(front == nullptr)
        {
            cout << "Queue is empty!\n";
            return;
        }

        if(front->jobId == job)
        {
            Node* temp = front;
            front = front->next;
            if(front == nullptr)
            {
                rear = nullptr;
            }
            delete temp;
            cout << "Cancelled: " << job << "\n";
            return;
        }

        Node* prev = front;
        Node* curr = front->next;

        while(curr != nullptr)
        {
            if(curr->jobId == job)
            {
                prev->next = curr->next;
                if(curr == rear)
                {
                    rear = prev;
                }
                delete curr;
                cout << "Cancelled: " << job << "\n";
                return;
            }
            prev = curr;
            curr = curr->next;
        }

        cout << "Job not found: " << job << "\n";
    }

    void display()
    {
        Node* temp = front;
        cout << "Printer Queue (front -> rear): ";
        while(temp != nullptr)
        {
            cout << temp->jobId << " ";
            temp = temp->next;
        }
        cout << "\n";
    }
};

int main()
{
    PrinterQueue pq;

    pq.enqueue("Doc1.pdf");
    pq.enqueue("Doc2.pdf");
    pq.enqueue("Report.pdf");

    pq.display();

    pq.remove("Doc2.pdf");

    cout << "Processing: " << pq.dequeue() << "\n";

    pq.display();

    cout << "Next job: " << pq.peek() << "\n";

}
