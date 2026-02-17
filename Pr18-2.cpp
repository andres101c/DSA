// This program demonstrates the displayList member function.
#include <iostream>
#include "LinkedList.h"
using namespace std;

int main()
{
   // Define a NumberList object.
   LinkedList<int> list;
   int pos;

   // Append some values to the list.
   list.appendNode(2);
   list.appendNode(7);
   list.appendNode(12);

   // Display the values in the list.
   list.displayList();
   return 0;
}