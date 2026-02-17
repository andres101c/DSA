//Data: 65 55 22 44 61 19 90 10 78 52 -999
 
#include <iostream>
#include "binarySearchTree.h"
 
using namespace std; 

int main()
{
	bSearchTreeType<int>  treeRoot;
	
	int num;
     
	cout << "Enter integers ending with -999" << endl;
	cin >> num;

	while (num != -999)
	{
		treeRoot.insert(num);
		cin >> num;
	}
     cout << "The number of the single parent node in the tree is " << treeRoot.singleParent() << endl;


	return 0;
}