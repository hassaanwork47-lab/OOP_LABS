#include<iostream>
using namespace std;

class CircularDriveThru {
private:
    int *arr;
    int front;
    int rear;
    int size;
    int capacity;

public:
    CircularDriveThru(int k){
        capacity = k;
        arr = new int[k];
        front = 0;
        rear = -1;
        size = 0;
    }

    bool parkCar(int car){
        if(isFull()){
            return false;
        } else {
            rear = (rear + 1) % capacity;
            arr[rear] = car;
            size = size + 1;
            return true;
        }
    }

    bool carLeaves(){
        if(isEmpty()){
            return false;
        } else {
            front = (front + 1) % capacity;
            size = size - 1;
            return true;
        }
    }

    int frontCar(){
        if(isEmpty()){
            return -1;
        } else {
            return arr[front];
        }
    }

    int lastCar(){
        if(isEmpty()){
            return -1;
        } else {
            return arr[rear];
        }
    }

    bool isEmpty(){
        if(size == 0){
            return true;
        } else {
            return false;
        }
    }

    bool isFull(){
        if(size == capacity){
            return true;
        } else {
            return false;
        }
    }
};

int main(){
    CircularDriveThru lane(3);

    if(lane.parkCar(101)){
        cout << "1\n";
    } else {
        cout << "0\n";
    }

    if(lane.parkCar(102)){
        cout << "1\n";
    } else {
        cout << "0\n";
    }

    if(lane.parkCar(103)){
        cout << "1\n";
    } else {
        cout << "0\n";
    }
}