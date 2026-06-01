#include<iostream>
#include<stdexcept>
using namespace std;

class Matrix {
    private:
        int rows, cols;
        double** data;

    public:
        Matrix(int r, int c){
            if(r <= 0 || c <= 0){
                throw invalid_argument("Rows and cols must be greater than 0!");
            }
            rows = r;
            cols = c;
            data = new double*[rows];
            for(int i = 0; i < rows; i++){
                data[i] = new double[cols]{0};
            }
        }

        void set(int r, int c, double value){
            if(r < 0 || r >= rows || c < 0 || c >= cols){
                throw out_of_range("Index out of bounds!");
            }
            data[r][c] = value;
        }

        double get(int r, int c){
            if(r < 0 || r >= rows || c < 0 || c >= cols){
                throw out_of_range("Index out of bounds!");
            }
            return data[r][c];
        }

        Matrix add(const Matrix& other){
            if(rows != other.rows || cols != other.cols){
                throw invalid_argument("Matrices must have same dimensions for addition!");
            }
            Matrix result(rows, cols);
            for(int i = 0; i < rows; i++){
                for(int j = 0; j < cols; j++){
                    result.data[i][j] = data[i][j] + other.data[i][j];
                }
            }
            return result;
        }

        Matrix subtract(const Matrix& other){
            if(rows != other.rows || cols != other.cols){
                throw invalid_argument("Matrices must have same dimensions for subtraction!");
            }
            Matrix result(rows, cols);
            for(int i = 0; i < rows; i++){
                for(int j = 0; j < cols; j++){
                    result.data[i][j] = data[i][j] - other.data[i][j];
                }
            }
            return result;
        }

        Matrix multiply(const Matrix& other){
            if(cols != other.rows){
                throw invalid_argument("Cols of A must equal rows of B for multiplication!");
            }
            Matrix result(rows, other.cols);
            for(int i = 0; i < rows; i++){
                for(int j = 0; j < other.cols; j++){
                    for(int k = 0; k < cols; k++){
                        result.data[i][j] += data[i][k] * other.data[k][j];
                    }
                }
            }
            return result;
        }

        void display(){
            for(int i = 0; i < rows; i++){
                for(int j = 0; j < cols; j++){
                    cout<<data[i][j]<<"\t";
                }
                cout<<"\n";
            }
        }

        Matrix(const Matrix& other){
            rows = other.rows;
            cols = other.cols;
            data = new double*[rows];
            for(int i = 0; i < rows; i++){
                data[i] = new double[cols];
                for(int j = 0; j < cols; j++){
                    data[i][j] = other.data[i][j];
                }
            }
        }

        ~Matrix(){
            for(int i = 0; i < rows; i++){
                delete[] data[i];
            }
            delete[] data;
        }
};

int main(){
    try {
        Matrix A(3, 3);
        A.set(0, 0, 1); A.set(0, 1, 2); A.set(0, 2, 3);
        A.set(1, 0, 4); A.set(1, 1, 5); A.set(1, 2, 6);
        A.set(2, 0, 7); A.set(2, 1, 8); A.set(2, 2, 9);

        Matrix B(3, 3);
        B.set(0, 0, 9); B.set(0, 1, 8); B.set(0, 2, 7);
        B.set(1, 0, 6); B.set(1, 1, 5); B.set(1, 2, 4);
        B.set(2, 0, 3); B.set(2, 1, 2); B.set(2, 2, 1);

        cout<<"Matrix A:\n";
        A.display();
        cout<<"\nMatrix B:\n";
        B.display();
        cout<<"\nA + B:\n";
        A.add(B).display();
        cout<<"\nA - B:\n";
        A.subtract(B).display();
        cout<<"\nA * B:\n";
        A.multiply(B).display();        
        cout<<"\nOut of bounds test:\n";
        A.set(5, 5, 100);
    }
    catch(const invalid_argument& e){
        cout<<"Error: "<<e.what()<<"\n";
    }
    catch(const out_of_range& e){
        cout<<"Error: "<<e.what()<<"\n";
    }
}