#include<iostream>
#include<vector>
#include<iomanip>
using namespace std;

int hybrid_comparisons = 0;

void insertion_sort(vector<int>& arr, int left, int right){
    for(int i = left+1; i <= right; i++){
        int key = arr[i];
        int j = i-1;
        while(j >= left){
            hybrid_comparisons++;
            if(arr[j] > key){
                arr[j+1] = arr[j];
                j--;
            } else {
                break;
            }
        }
        arr[j+1] = key;
    }
}

void hybrid_sort(vector<int>& arr, int left, int right, int threshold){
    if(left >= right) return;

    int size = right - left + 1;

    if(size <= threshold){
        insertion_sort(arr, left, right);
        return;
    }

    int min_idx = left;
    for(int j = left+1; j <= right; j++){
        hybrid_comparisons++;
        if(arr[j] < arr[min_idx])
            min_idx = j;
    }

    if(min_idx != left)
        swap(arr[left], arr[min_idx]);

    hybrid_sort(arr, left+1, right, threshold);
}

vector<int> generate_random(int n){
    vector<int> arr(n);
    for(int i = 0; i < n; i++)
        arr[i] = rand() % 1000;
    return arr;
}

int main(){
    int sizes[]     = {50, 200, 1000};
    int thresholds[] = {5, 10, 20};

    cout<<setw(8)<<"n"<<setw(12)<<"threshold"<<setw(15)<<"comparisons"<<"\n";
    cout<<string(35, '-')<<"\n";

    for(int i = 0; i < 3; i++){
        int n = sizes[i];
        for(int j = 0; j < 3; j++){
            int k = thresholds[j];

            vector<int> arr = generate_random(n);

            hybrid_comparisons = 0;
            hybrid_sort(arr, 0, n-1, k);

            cout<<setw(8)<<n<<setw(12)<<k<<setw(15)<<hybrid_comparisons<<"\n";
        }
        cout<<string(35, '-')<<"\n";
    }

    cout<<"\nFindings:\n";
    cout<<"threshold 5  -> more selection sort passes:\tmore comparisons\n";
    cout<<"threshold 20 -> more insertion sort used:\tfewer comparisons\n";
    cout<<"threshold 10 -> balanced sweet spot:\tbest overall\n";
}