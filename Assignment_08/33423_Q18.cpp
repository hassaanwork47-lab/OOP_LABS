#include<iostream>
#include<queue>
#include<stdexcept>
using namespace std;

template<typename T, typename PriorityFunc = less<T>>
class PriorityQueue {
    private:
        priority_queue<T, vector<T>, PriorityFunc> pq;

    public:
        void insert(const T& element){
            pq.push(element);
            cout<<"Inserted: "<<element<<"\n";
        }

        T getHighestPriority(){
            if(pq.empty()){
                throw runtime_error("PriorityQueue is empty!");
            }
            T top = pq.top();
            pq.pop();
            cout<<"Highest Priority: "<<top<<"\n";
            return top;
        }

        bool isEmpty(){
            return pq.empty();
        }

        int size(){
            return pq.size();
        }
};

int main(){
    try {
        cout<<"Max Priority Queue:\n";
        PriorityQueue<int> maxPQ;
        maxPQ.insert(10);
        maxPQ.insert(50);
        maxPQ.insert(30);
        maxPQ.insert(20);
        maxPQ.getHighestPriority();
        maxPQ.getHighestPriority();
        maxPQ.getHighestPriority();

        cout<<"\nMin Priority Queue:\n";
        PriorityQueue<int, greater<int>> minPQ;
        minPQ.insert(10);
        minPQ.insert(50);
        minPQ.insert(30);
        minPQ.insert(20);
        minPQ.getHighestPriority();
        minPQ.getHighestPriority();
        minPQ.getHighestPriority();

        cout<<"\nString Priority Queue:\n";
        PriorityQueue<string> strPQ;
        strPQ.insert("banana");
        strPQ.insert("apple");
        strPQ.insert("mango");
        strPQ.getHighestPriority();
        strPQ.getHighestPriority();

        cout<<"\nEmpty Exception:\n";
        PriorityQueue<int> emptyPQ;
        emptyPQ.getHighestPriority();
    }
    catch(const runtime_error& e){
        cout<<"Error: "<<e.what()<<"\n";
    }
}