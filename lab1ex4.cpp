#include <iostream>
#include <vector>
using namespace std;

template<typename T>
vector<T> mergedSortedVectors(const vector<T>& v1, const vector<T>& v2) {

    vector<T> mergedVector;
    int size1 = v1.size();
    int size2 = v2.size();

    int i = 0, j = 0;
    while (i < size1 && j < size2) {
        if (v1[i] < v2[j]) {
            mergedVector.push_back(v1[i]);
            i++;
        } else {
            mergedVector.push_back(v2[j]);
            j++;
        }
    }
    while (i < size1) {
        mergedVector.push_back(v1[i]);
        i++;
    }
    while (j < size2) {
        mergedVector.push_back(v2[j]);
        j++;
    }
    return mergedVector;
}

int main() {

    vector<double> v1 = {2.3, 4.5, 7.1, 8.3, 9.8};
    vector<double> v2 = {3.6, 5.9, 6.2, 8.6, 9.9};
    vector<double> mergedVector = mergedSortedVectors(v1, v2);

    cout << "The elements in the merged sorted vector are: " << endl;

    for (double ele : mergedVector) {
        cout << ele << " ";
    }
    cout << endl;

    return 0;
}
