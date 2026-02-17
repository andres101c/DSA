#include <iostream>
#include <algorithm> // there a reverse function in this header i saw the doc
#include <deque>
#include <list>
#include <vector>
using namespace std;

template<typename ElementType, typename ContainerType>
void reverse(ContainerType& container){
    reverse(container.begin(), container.end());
    for(int i:container){
        cout << i << endl;
    }
}

int main(){
   
    vector<int> vector = {1,2,3,4,5};
    list<int>list = {6,7,8,9,10};
    deque<int>deque = {11,12,13,14,15};
   
    cout << "before reverse vector: " << endl;
    for(int i: vector){
        cout << i << endl;
    }
   
    cout << "After reverse vector: " << endl;
    reverse<int>(vector);
   
     cout << "before reverse list: " << endl;
    for(int i: list){
        cout << i << endl;
    }
   
    cout << "After reverse list: " << endl;
    reverse<int>(list);
   
   
    cout << "before reverse Deque: " << endl;
    for(int i: deque){
        cout << i << endl;
    }
   
    cout << "After reverse Deque: " << endl;
    reverse<int>(deque);
   
   
   

    return 0;
}