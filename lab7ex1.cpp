#include <iostream>
using namespace std;

void reverse(char list[], int low, int high);

int main(){
    const int SIZE = 5;
    char list[SIZE] = {'A', 'B', 'C' , 'D', 'E'};
    int left = 0;
    int right = SIZE - 1;

    reverse(list,left, right);

    cout << "The reveresed list is: " ;
    for(int i = 0; i< SIZE; i++){
        cout << list[i] << " ";
    }

}

void reverse(char list[], int low, int high){
    if(low >= high){
        return;
    }
    char temp = list[low];
    list[low]= list[high];
    list[high]= temp;

    reverse(list, low+1, high - 1);
}

