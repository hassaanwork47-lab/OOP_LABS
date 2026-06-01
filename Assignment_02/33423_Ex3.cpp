#include <iostream>
#include <vector>
#include <string>
using namespace std;

class IntegerSet {
private:
    vector<bool> data_set;

public:
    IntegerSet() {
        data_set.assign(101, false);
    }

    IntegerSet(int arr[], int size) {
        data_set.assign(101, false);
        for (int i = 0; i < size; i++) {
            if (arr[i] >= 0 && arr[i] <= 100) {
                data_set[arr[i]] = true;
            }
        }
    }

    void insert_element(int k) {
        if (k >= 0 && k <= 100) {
            data_set[k] = true;
        }
    }

    void delete_element(int m) {
        if (m >= 0 && m <= 100) {
            data_set[m] = false;
        }
    }

    IntegerSet union_of_sets(const IntegerSet& other_set) const {
        IntegerSet result_set;

        for (int i = 0; i <= 100; i++) {
            if (data_set[i] == true || other_set.data_set[i] == true) {
                result_set.data_set[i] = true;
            } else {
                result_set.data_set[i] = false;
            }
        }

        return result_set;
    }

    IntegerSet intersection_of_sets(const IntegerSet& other_set) const {
        IntegerSet result_set;

        for (int i = 0; i <= 100; i++) {
            if (data_set[i] == true && other_set.data_set[i] == true) {
                result_set.data_set[i] = true;
            } else {
                result_set.data_set[i] = false;
            }
        }

        return result_set;
    }

    bool is_equal_to(const IntegerSet& other_set) const {
        for (int i = 0; i <= 100; i++) {
            if (data_set[i] != other_set.data_set[i]) {
                return false;
            }
        }
        return true;
    }

    string to_string() const {
        string out = "";

        for (int i = 0; i <= 100; i++) {
            if (data_set[i] == true) {
                out = out + std::to_string(i);
                out = out + " ";
            }
        }

        return out;
    }
};

int main() {

    IntegerSet set_a;

    set_a.insert_element(2);
    set_a.insert_element(10);
    set_a.insert_element(50);

    int arr_vals[5] = {10, 20, 30, 50, 70};
    IntegerSet set_b(arr_vals, 5);

    cout << "Set A: " << set_a.to_string() << endl;
    cout << "Set B: " << set_b.to_string() << endl;

    IntegerSet set_union = set_a.union_of_sets(set_b);
    cout << "Union: " << set_union.to_string() << endl;

    IntegerSet set_inter = set_a.intersection_of_sets(set_b);
    cout << "Intersection: " << set_inter.to_string() << endl;

    set_a.delete_element(10);
    cout << "Set A after delete 10: " << set_a.to_string() << endl;

    if (set_a.is_equal_to(set_b)) {
        cout << "Set A equals Set B" << endl;
    } else {
        cout << "Set A not equal Set B" << endl;
    }

    IntegerSet set_c(arr_vals, 5);

    if (set_b.is_equal_to(set_c)) {
        cout << "Set B equals Set C" << endl;
    }

}
