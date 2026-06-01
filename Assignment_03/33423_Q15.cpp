#include <iostream>
#include <string>
using namespace std;

struct Node
{
    string action;
    Node* next;
};

class Stack
{
private:
    Node* top;

public:
    Stack()
    {
        top = nullptr;
    }

    void push(string act)
    {
        Node* n = new Node{act, top};
        top = n;
    }

    string pop()
    {
        if(top == nullptr)
        {
            return "";
        }
        Node* temp = top;
        string val = temp->action;
        top = top->next;
        delete temp;
        return val;
    }

    bool isEmpty()
    {
        return top == nullptr;
    }

    void clear()
    {
        while(top != nullptr)
        {
            Node* temp = top;
            top = top->next;
            delete temp;
        }
    }

    void display()
    {
        Node* temp = top;
        cout << "Top -> ";
        while(temp != nullptr)
        {
            cout << temp->action << " | ";
            temp = temp->next;
        }
        cout << "\n";
    }
};

class TextEditor
{
private:
    Stack undoStack;
    Stack redoStack;

public:
    void doAction(string act)
    {
        undoStack.push(act);
        redoStack.clear();
        cout << "Performed action: " << act << "\n";
    }

    void undo()
    {
        if(undoStack.isEmpty())
        {
            cout << "Nothing to undo!\n";
            return;
        }
        string act = undoStack.pop();
        redoStack.push(act);
        cout << "Undo: " << act << "\n";
    }

    void redo()
    {
        if(redoStack.isEmpty())
        {
            cout << "Nothing to redo!\n";
            return;
        }
        string act = redoStack.pop();
        undoStack.push(act);
        cout << "Redo: " << act << "\n";
    }

    bool canUndo()
    {
        return !undoStack.isEmpty();
    }

    bool canRedo()
    {
        return !redoStack.isEmpty();
    }

    void clearAll()
    {
        undoStack.clear();
        redoStack.clear();
        cout << "Cleared all undo/redo history.\n";
    }

    void showStacks()
    {
        cout << "UNDO Stack: ";
        undoStack.display();
        cout << "REDO Stack: ";
        redoStack.display();
    }
};

int main()
{
    TextEditor te;

    te.doAction("Type 'Hello'");
    te.doAction("Add ' World'");
    te.doAction("Change 'World'->'Earth'");

    te.showStacks();

    te.undo();
    te.undo();

    te.showStacks();

    te.redo();

    te.showStacks();

    te.clearAll();

    te.showStacks();

    
}
