#include <iostream> 
using namespace std;

int maxProfit (int *list ,int size){
    int netProfit = 0;

    for(int i = 1; i < size; i++){
        if(list[i] > list[i - 1]){
            netProfit += list[i] - list[i-1];
        }
         
    }
    return netProfit;
   
}

int main(){
    int size;

    cout << "enter the size of prices array ";
    cin >> size;
    int * prices = new int[size];

    cout << "enter the prices: ";
        for(int i = 0; i < size; i++){
            cin >> prices[i];
        }
    cout << "the max profit that can be made is " << maxProfit(prices,size) << endl;

} 

