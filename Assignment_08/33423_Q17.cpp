#include<iostream>
#include<vector>
#include<stdexcept>
using namespace std;

template<typename T, typename BinaryOperation>
vector<vector<T>> matrix_operation(
    const vector<vector<T>>& m1,
    const vector<vector<T>>& m2,
    size_t rows, size_t cols,
    BinaryOperation op){

    if(m1.size() != rows || m2.size() != rows){
        throw invalid_argument("Row size mismatch!");
    }

    vector<vector<T>> result(rows, vector<T>(cols));

    for(size_t i = 0; i < rows; i++){
        for(size_t j = 0; j < cols; j++){
            result[i][j] = op(m1[i][j], m2[i][j]);
        }
    }
    return result;
}

void display(const vector<vector<int>>& m){
    for(auto& row : m){
        for(auto& val : row){
            cout<<val<<"\t";
        }
        cout<<"\n";
    }
}

int main(){
    try {
        size_t rows = 3, cols = 3;

        vector<vector<int>> m1 = {
            {1, 2, 3},{4, 5, 6},{7, 8, 9}
        };

        vector<vector<int>> m2 = {
            {9, 8, 7},{6, 5, 4},{3, 2, 1}
        };

        auto add      = [](const int& a, const int& b){ return a + b; };
        auto subtract = [](const int& a, const int& b){ return a - b; };
        auto multiply = [](const int& a, const int& b){ return a * b; };
        cout<<"Matrix 1:\n";
        display(m1);
        cout<<"\nMatrix 2:\n";
        display(m2);
        cout<<"\nAddition:\n";
        display(matrix_operation(m1, m2, rows, cols, add));
        cout<<"\nSubtraction:\n";
        display(matrix_operation(m1, m2, rows, cols, subtract));
        cout<<"\nMultiplication:\n";
        display(matrix_operation(m1, m2, rows, cols, multiply));
    }
    catch(const invalid_argument& e){
        cout<<"Error: "<<e.what()<<"\n";
    }
}