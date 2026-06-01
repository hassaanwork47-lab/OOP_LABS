#include<iostream>
#include<chrono>
using namespace std;

class MemoryPool {
    private:
        char* pool;
        size_t poolSize;
        size_t offset;

    public:
        MemoryPool(size_t size){
            pool     = new char[size];
            poolSize = size;
            offset   = 0;
            cout<<"Memory Pool Created with size: "<<size<<" bytes\n";
        }

        void* allocate(size_t size){
            if(offset + size > poolSize){
                throw runtime_error("Memory Pool is full!");
            }
            void* ptr = pool + offset;
            offset += size;
            return ptr;
        }

        void reset(){
            offset = 0;
            cout<<"Memory Pool Reset!\n";
        }

        ~MemoryPool(){
            delete[] pool;
            cout<<"Memory Pool Destroyed!\n";
        }
};

struct Object {
    int x, y, z;
    Object(int a, int b, int c) : x(a), y(b), z(c){}
};

int main(){
    const int ITERATIONS = 100000;

    cout<<"Memory Pool:\n";
    MemoryPool mp(ITERATIONS * sizeof(Object));
    auto start1 = chrono::high_resolution_clock::now();

    for(int i = 0; i < ITERATIONS; i++){
        void* ptr = mp.allocate(sizeof(Object));
        new(ptr) Object(i, i+1, i+2);
    }

    auto end1 = chrono::high_resolution_clock::now();
    auto duration1 = chrono::duration_cast<chrono::milliseconds>(end1 - start1);
    cout<<"Memory Pool Time: "<<duration1.count()<<"ms\n";
    mp.reset();
    cout<<"\nStandard New/Delete:\n";
    auto start2 = chrono::high_resolution_clock::now();

    for(int i = 0; i < ITERATIONS; i++){
        Object* obj = new Object(i, i+1, i+2);
        delete obj;
    }

    auto end2 = chrono::high_resolution_clock::now();
    auto duration2 = chrono::duration_cast<chrono::milliseconds>(end2 - start2);
    cout<<"Standard New/Delete Time: "<<duration2.count()<<"ms\n";
    cout<<"\nComparison:\n";
    cout<<"Memory Pool:    "<<duration1.count()<<"ms\n";
    cout<<"New/Delete:     "<<duration2.count()<<"ms\n";
    if(duration1.count() < duration2.count())
        cout<<"Memory Pool is faster!\n";
    else
        cout<<"New/Delete is faster!\n";
}