#include <iostream>
#include<list>

using namespace std;

template<typename ContainerType, typename ElementType >
int find(const ContainerType& container, const ElementType& value){

        typename ContainerType::const_iterator p1 = container.begin();
        typename ContainerType::const_iterator p2 = container.end();
        int pos = 0;

        // Iterate over the list
        for (p1 ; p1 != p2; p1++) {
            if (*p1 == value) {
                return pos;
            }
            pos++;
        }

       
        return -1;
    }

int main()
{
    list<int> list = { 1, 3, 5, 7, 9, 11 };

    int key = 7;

    int pos = find(list, key);

    if (pos == -1) {
        cout << "The value " << key << " is not exists in the container " << endl;
    }
    else {
        cout << "The value " << key << " found at index " << pos << endl;
    }
    
       return 0;
}