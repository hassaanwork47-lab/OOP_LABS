#include <iostream>
#include <string>
using namespace std;

class Plane {
public:
    string flight;
    string type; // Takeoff / Landing
    int severity; // only for landing
    string arrival;

    Plane() {
        flight = "";
        type = "";
        severity = 0;
        arrival = "";
    }

    Plane(string f, string t, int s, string a){
        flight = f;
        type = t;
        severity = s;
        arrival = a;
    }
};

// Stack for takeoff
class TakeoffStack {
private:
    Plane *arr;
    int top;
    int capacity;

public:
    TakeoffStack(int cap = 10){
        capacity = cap;
        arr = new Plane[capacity];
        top = -1;
    }

    void push(Plane p){
        if(top + 1 == capacity){
            Plane *newArr = new Plane[capacity * 2];
            for(int i = 0; i <= top; i++){
                newArr[i] = arr[i];
            }
            delete[] arr;
            arr = newArr;
            capacity = capacity * 2;
        }
        top = top + 1;
        arr[top] = p;
    }

    Plane pop(){
        if(top == -1){
            throw runtime_error("Takeoff stack empty");
        } else {
            Plane p = arr[top];
            top = top - 1;
            return p;
        }
    }

    bool isEmpty(){
        if(top == -1){
            return true;
        } else {
            return false;
        }
    }

    Plane peek(){
        if(top == -1){
            throw runtime_error("Takeoff stack empty");
        } else {
            return arr[top];
        }
    }
};

// Priority queue for emergency landing
class LandingQueue {
private:
    Plane *arr;
    int size;
    int capacity;

    void grow(){
        int newCap = capacity * 2;
        Plane *newArr = new Plane[newCap];
        for(int i = 0; i < size; i++){
            newArr[i] = arr[i];
        }
        delete[] arr;
        arr = newArr;
        capacity = newCap;
    }

    void swap(Plane &a, Plane &b){
        Plane temp = a;
        a = b;
        b = temp;
    }

    void heapifyUp(int index){
        while(index > 0){
            int parent = (index - 1) / 2;
            if(arr[index].severity > arr[parent].severity){
                swap(arr[index], arr[parent]);
                index = parent;
            } else if(arr[index].severity == arr[parent].severity){
                if(arr[index].arrival < arr[parent].arrival){
                    swap(arr[index], arr[parent]);
                    index = parent;
                } else {
                    break;
                }
            } else {
                break;
            }
        }
    }

    void heapifyDown(int index){
        while(true){
            int left = 2 * index + 1;
            int right = 2 * index + 2;
            int largest = index;

            if(left < size){
                if(arr[left].severity > arr[largest].severity){
                    largest = left;
                } else if(arr[left].severity == arr[largest].severity){
                    if(arr[left].arrival < arr[largest].arrival){
                        largest = left;
                    }
                }
            }

            if(right < size){
                if(arr[right].severity > arr[largest].severity){
                    largest = right;
                } else if(arr[right].severity == arr[largest].severity){
                    if(arr[right].arrival < arr[largest].arrival){
                        largest = right;
                    }
                }
            }

            if(largest != index){
                swap(arr[index], arr[largest]);
                index = largest;
            } else {
                break;
            }
        }
    }

public:
    LandingQueue(int cap = 10){
        capacity = cap;
        arr = new Plane[capacity];
        size = 0;
    }

    void addLanding(Plane p){
        if(size == capacity){
            grow();
        }
        arr[size] = p;
        heapifyUp(size);
        size = size + 1;
    }

    Plane nextLanding(){
        if(size == 0){
            throw runtime_error("Landing queue empty");
        }
        Plane top = arr[0];
        arr[0] = arr[size - 1];
        size = size - 1;
        heapifyDown(0);
        return top;
    }

    Plane peekNext(){
        if(size == 0){
            throw runtime_error("Landing queue empty");
        }
        return arr[0];
    }

    bool isEmpty(){
        if(size == 0){
            return true;
        } else {
            return false;
        }
    }
};

// Control tower system
class ControlTower {
private:
    TakeoffStack takeoff;
    LandingQueue landing;

public:
    ControlTower(){
        takeoff = TakeoffStack(10);
        landing = LandingQueue(10);
    }

    void addPlane(string flight, string type, int severity, string arrival){
        if(type == "Takeoff"){
            Plane p(flight, type, 0, arrival);
            takeoff.push(p);
        } else if(type == "Landing"){
            Plane p(flight, type, severity, arrival);
            landing.addLanding(p);
        }
    }

    void nextAction(){
        if(!landing.isEmpty()){
            Plane p = landing.nextLanding();
            cout << "Landing: " << p.flight << " Severity: " << p.severity << " Arrival: " << p.arrival << "\n";
        } else if(!takeoff.isEmpty()){
            Plane p = takeoff.pop();
            cout << "Takeoff: " << p.flight << " Arrival: " << p.arrival << "\n";
        } else {
            cout << "No planes waiting\n";
        }
    }
};

int main(){
    ControlTower tower;

    tower.addPlane("AB123", "Takeoff", 0, "10:00");
    tower.addPlane("CD456", "Takeoff", 0, "10:05");
    tower.addPlane("EF789", "Takeoff", 0, "10:10");

    tower.addPlane("GH101", "Landing", 9, "10:02");
    tower.addPlane("IJ202", "Landing", 10, "10:06");
    tower.addPlane("KL303", "Landing", 8, "10:09");

    cout << "Next actions:\n";
    tower.nextAction();
    tower.nextAction();
    tower.nextAction();
    tower.nextAction();
    tower.nextAction();
    tower.nextAction();

}
