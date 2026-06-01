#include <iostream>
#include <string>
using namespace std;

class Patient {
public:
    string name;
    int severity;
    string arrival;

    Patient() {
        name = "";
        severity = 0;
        arrival = "";
    }

    Patient(string n, int s, string a) {
        name = n;
        severity = s;
        arrival = a;
    }
};

class ERQueue {
private:
    Patient *arr;
    int size;
    int capacity;

    void grow() {
        int newCap = capacity * 2;
        Patient *newArr = new Patient[newCap];
        for(int i = 0; i < size; i++){
            newArr[i] = arr[i];
        }
        delete[] arr;
        arr = newArr;
        capacity = newCap;
    }

    void swap(Patient &a, Patient &b) {
        Patient temp = a;
        a = b;
        b = temp;
    }

    void heapifyUp(int index) {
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

    void heapifyDown(int index) {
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
    ERQueue(int cap = 10){
        capacity = cap;
        arr = new Patient[capacity];
        size = 0;
    }

    void addPatient(string n, int s, string a){
        if(size == capacity){
            grow();
        }
        arr[size] = Patient(n, s, a);
        heapifyUp(size);
        size = size + 1;
    }

    Patient treatNext(){
        if(size == 0){
            throw runtime_error("No patients");
        }
        Patient top = arr[0];
        arr[0] = arr[size - 1];
        size = size - 1;
        heapifyDown(0);
        return top;
    }

    Patient peekNext(){
        if(size == 0){
            throw runtime_error("No patients");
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

    int getSize(){
        return size;
    }
};

int main(){
    ERQueue er;

    er.addPatient("Alice", 5, "10:01");
    er.addPatient("Bob", 8, "10:02");
    er.addPatient("Charlie", 8, "10:03");
    er.addPatient("Dana", 3, "10:04");

    cout << "Treatment order:\n";
    while(!er.isEmpty()){
        Patient p = er.treatNext();
        cout << p.name << "\n";
        cout << "Severity: " << p.severity << "\n";
        cout << "Arrival: " << p.arrival << "\n\n";
    }

    
}
