#include<iostream>
#include<vector>
#include<stdexcept>
using namespace std;

template<typename T>
class SparseMatrix {
    private:
        int rows, cols;

        struct Node {
            int row, col;
            T value;
        };

        vector<Node> elements;

    public:
        SparseMatrix(int r, int c){
            if(r <= 0 || c <= 0){
                throw invalid_argument("Rows and cols must be greater than 0!");
            }
            rows = r;
            cols = c;
        }

        void insert(int r, int c, T value){
            if(r < 0 || r >= rows || c < 0 || c >= cols){
                throw out_of_range("Index out of bounds!");
            }
            if(value == 0){
                return;
            }
            elements.push_back({r, c, value});
        }

        T get(int r, int c){
            if(r < 0 || r >= rows || c < 0 || c >= cols){
                throw out_of_range("Index out of bounds!");
            }
            for(auto& e : elements){
                if(e.row == r && e.col == c){
                    return e.value;
                }
            }
            return 0;
        }

        SparseMatrix<T> add(SparseMatrix<T>& other){
            if(rows != other.rows || cols != other.cols){
                throw invalid_argument("Matrices must have same dimensions for addition!");
            }
            SparseMatrix<T> result(rows, cols);
            for(int i = 0; i < rows; i++){
                for(int j = 0; j < cols; j++){
                    T val = get(i, j) + other.get(i, j);
                    if(val != 0) result.insert(i, j, val);
                }
            }
            return result;
        }

        SparseMatrix<T> subtract(SparseMatrix<T>& other){
            if(rows != other.rows || cols != other.cols){
                throw invalid_argument("Matrices must have same dimensions for subtraction!");
            }
            SparseMatrix<T> result(rows, cols);
            for(int i = 0; i < rows; i++){
                for(int j = 0; j < cols; j++){
                    T val = get(i, j) - other.get(i, j);
                    if(val != 0) result.insert(i, j, val);
                }
            }
            return result;
        }

        SparseMatrix<T> multiply(SparseMatrix<T>& other){
            if(cols != other.rows){
                throw invalid_argument("Cols of A must equal rows of B for multiplication!");
            }
            SparseMatrix<T> result(rows, other.cols);
            for(int i = 0; i < rows; i++){
                for(int j = 0; j < other.cols; j++){
                    T sum = 0;
                    for(int k = 0; k < cols; k++){
                        sum += get(i, k) * other.get(k, j);
                    }
                    if(sum != 0) result.insert(i, j, sum);
                }
            }
            return result;
        }

        void display(){
            for(int i = 0; i < rows; i++){
                for(int j = 0; j < cols; j++){
                    cout<<get(i, j)<<"\t";
                }
                cout<<"\n";
            }
        }
};

int main(){
    try {
        SparseMatrix<int> A(3, 3);
        A.insert(0, 2, 3);
        A.insert(1, 1, 5);
        A.insert(2, 0, 7);

        SparseMatrix<int> B(3, 3);
        B.insert(0, 2, 1);
        B.insert(1, 1, 2);
        B.insert(2, 0, 3);
        
        cout<<"Matrix A:\n";
        A.display();
        cout<<"\nMatrix B:\n";
        B.display();
        cout<<"\nA + B:\n";
        SparseMatrix<int> sum = A.add(B);
        sum.display();
        cout<<"\nA - B:\n";
        SparseMatrix<int> diff = A.subtract(B);
        diff.display();
        cout<<"\nA * B:\n";
        SparseMatrix<int> prod = A.multiply(B);
        prod.display();
    }
    catch(const invalid_argument& e){
        cout<<"Error: "<<e.what()<<"\n";
    }
    catch(const out_of_range& e){
        cout<<"Error: "<<e.what()<<"\n";
    }
}