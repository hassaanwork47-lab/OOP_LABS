#include <iostream>
#include <string>
using namespace std;

class Stack {
private:
    int *arr;
    int topIndex;
    int capacity;

    void grow() {
        int newCap = capacity * 2;
        int *newArr = new int[newCap];
        for(int i = 0; i <= topIndex; i++){
            newArr[i] = arr[i];
        }
        delete[] arr;
        arr = newArr;
        capacity = newCap;
    }

public:
    Stack(int cap = 10){
        capacity = cap;
        arr = new int[capacity];
        topIndex = -1;
    }

    void push(int value){
        if(topIndex + 1 == capacity){
            grow();
        }
        topIndex = topIndex + 1;
        arr[topIndex] = value;
    }

    int pop(){
        if(topIndex == -1){
            throw runtime_error("stack empty");
        } else {
            int val = arr[topIndex];
            topIndex = topIndex - 1;
            return val;
        }
    }

    int peek(){
        if(topIndex == -1){
            throw runtime_error("stack empty");
        } else {
            return arr[topIndex];
        }
    }

    bool isEmpty(){
        if(topIndex == -1){
            return true;
        } else {
            return false;
        }
    }

    int getSize(){
        return topIndex + 1;
    }

    void reverseMiddleHalf(){
        int n = getSize();
        if(n < 4){
            return;
        }
        int start = n / 4;
        int end = n - n / 4 - 1;
        while(start < end){
            int temp = arr[start];
            arr[start] = arr[end];
            arr[end] = temp;
            start = start + 1;
            end = end - 1;
        }
    }

    string toString(){
        string res = "[";
        for(int i = 0; i <= topIndex; i++){
            res = res + to_string(arr[i]);
            if(i != topIndex){
                res = res + ", ";
            }
        }
        res = res + "]";
        return res;
    }

    bool operator < (Stack &other){
        int s1 = getSize();
        int s2 = other.getSize();
        if(s1 != s2){
            if(s1 > s2){
                return true;
            } else {
                return false;
            }
        }

        int sum1 = 0;
        int sum2 = 0;
        for(int i = 0; i <= topIndex; i++){
            sum1 = sum1 + arr[i];
        }
        for(int i = 0; i <= other.topIndex; i++){
            sum2 = sum2 + other.arr[i];
        }
        if(sum1 != sum2){
            if(sum1 > sum2){
                return true;
            } else {
                return false;
            }
        }

        if(topIndex == -1 && other.topIndex == -1){
            return false;
        } else if(topIndex == -1){
            return false;
        } else if(other.topIndex == -1){
            return true;
        }

        if(arr[topIndex] < other.arr[other.topIndex]){
            return true;
        } else {
            return false;
        }
    }
};

int main(){
    Stack s(10);
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    s.push(60);
    s.push(70);
    s.push(80);
    s.push(90);
    s.push(100);

    cout << "Before reverseMiddleHalf: " << s.toString() << "\n";
    s.reverseMiddleHalf();
    cout << "After reverseMiddleHalf: " << s.toString() << "\n";

    
}
