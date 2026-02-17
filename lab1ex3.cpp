#include <iostream>
using namespace std;

template<typename T>
int maxCommonElement(T list1[], int Size1, T list2[], int Size2){
    int i = 0;
    int j = 0;
    int maxCommon = 0;
    while(i < Size1 && j < Size2){
        if(list1[i] == list2[j]){
            maxCommon++;
            i++;
            j++;
        }
        else if(list1[i] < list2[j]){
            i++;
        }
        else{
            j++;
        }
    }
    return maxCommon;
}

int main(){
    const int SIZE = 5;

    int list1[SIZE] = {1, 2, 3, 4, 5};
    int list2[SIZE] = {4, 5, 6, 7, 8};

    int result = maxCommonElement(list1, SIZE, list2, SIZE);
    cout << "The number of common elements between list1 and list2 is: " << result << endl;

    char list3[SIZE] = {'a', 'b', 'c', 'd', 'e'};
    char list4[SIZE] = {'e', 'f', 'g', 'h', 'i'};

    int result1 = maxCommonElement(list3, SIZE, list4, SIZE);
    cout << "The number of common elements between list3 and list4 is: " << result1 << endl;

    return 0;
}


