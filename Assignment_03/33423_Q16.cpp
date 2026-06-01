#include <iostream>
#include <string>
using namespace std;

// Node for both queue and stack
struct Node
{
    string order;
    Node* next;
};

// Queue for kitchen
class KitchenQueue
{
private:
    Node* front;
    Node* rear;

public:
    KitchenQueue()
    {
        front = nullptr;
        rear = nullptr;
    }

    void enqueue(string order)
    {
        Node* n = new Node{order, nullptr};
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
        cout << "Order placed: " << order << "\n";
    }

    string dequeue()
    {
        if(front == nullptr)
        {
            return "";
        }
        Node* temp = front;
        string val = temp->order;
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
            return "";
        }
        return front->order;
    }

    bool isEmpty()
    {
        return front == nullptr;
    }

    void display()
    {
        Node* temp = front;
        cout << "Kitchen Queue (next to cook -> rear): ";
        while(temp != nullptr)
        {
            cout << temp->order << " ";
            temp = temp->next;
        }
        cout << "\n";
    }
};

// Stack for completed orders
class CompletedStack
{
private:
    Node* top;

public:
    CompletedStack()
    {
        top = nullptr;
    }

    void push(string order)
    {
        Node* n = new Node{order, top};
        top = n;
    }

    string pop()
    {
        if(top == nullptr)
        {
            return "";
        }
        Node* temp = top;
        string val = temp->order;
        top = top->next;
        delete temp;
        return val;
    }

    string peek()
    {
        if(top == nullptr)
        {
            return "";
        }
        return top->order;
    }

    bool isEmpty()
    {
        return top == nullptr;
    }

    void display()
    {
        Node* temp = top;
        cout << "Completed Orders Stack (next to deliver -> bottom): ";
        while(temp != nullptr)
        {
            cout << temp->order << " ";
            temp = temp->next;
        }
        cout << "\n";
    }
};

// Restaurant system combining both
class RestaurantOrders
{
private:
    KitchenQueue kitchen;
    CompletedStack completed;

public:
    void placeOrder(string order)
    {
        kitchen.enqueue(order);
    }

    void processOrder()
    {
        if(kitchen.isEmpty())
        {
            cout << "No orders in kitchen!\n";
            return;
        }
        string order = kitchen.dequeue();
        completed.push(order);
        cout << "Processed order: " << order << "\n";
    }

    void deliverOrder()
    {
        if(completed.isEmpty())
        {
            cout << "No completed orders to deliver!\n";
            return;
        }
        string order = completed.pop();
        cout << "Delivered order: " << order << "\n";
    }

    string getNextKitchenOrder()
    {
        return kitchen.peek();
    }

    string getNextDelivery()
    {
        return completed.peek();
    }

    void showKitchen()
    {
        kitchen.display();
    }

    void showCompleted()
    {
        completed.display();
    }
};

int main()
{
    RestaurantOrders ro;

    ro.placeOrder("#101: Pizza");
    ro.placeOrder("#102: Pasta");
    ro.placeOrder("#103: Salad");
    ro.showKitchen();
    ro.showCompleted();
    ro.processOrder();
    ro.showKitchen();
    ro.showCompleted();
    ro.deliverOrder();
    ro.showCompleted();
    ro.placeOrder("#104: Steak");
    ro.showKitchen();
    cout << "Next kitchen order: " << ro.getNextKitchenOrder() << "\n";
    cout << "Next delivery: " << ro.getNextDelivery() << "\n";
}
