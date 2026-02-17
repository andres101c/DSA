//Data: 65 55 22 44 61 19 90 10 78 52 -999
 
#include <iostream>
#include "binarySearchTree.h"
 
using namespace std; 

int main()
{
	bSearchTreeType<int>  treeRoot, otherTreeRoot;
	
	int num;
     
	cout << "Enter integers ending with -999" << endl;
	cin >> num;

	while (num != -999)
	{
		treeRoot.insert(num);
		cin >> num;
	}

	cout << endl << "Tree nodes in inorder: ";
	treeRoot.inorderTraversal();

	cout << endl << "Tree nodes in preorder: ";
	treeRoot.preorderTraversal();

	cout << endl << "Tree nodes in postorder: ";
	treeRoot.postorderTraversal();
	cout << endl;

	cout << "Tree Height: " << treeRoot.treeHeight()
		 << endl;
	cout << "Number of Nodes: "
		 << treeRoot.treeNodeCount() << endl;
	cout << "Number or Leaves: "
		 << treeRoot.treeLeavesCount() << endl;
	cout << endl;

	cout << "Enter item to be search: ";
	cin >> num;
	cout << endl;

	if (treeRoot.search(num))
		cout << "Item found in the tree." << endl;
	else
		cout << "Search item not in the tree." << endl;

	cout << "Enter item to be deleted: ";
	cin >> num;
	cout << endl;

	treeRoot.deleteNode(num);

    cout << endl << "**** After the delete operation.****"
         << endl;

	cout << endl << "Tree nodes in inorder: ";
	treeRoot.inorderTraversal();
	cout << endl << "Tree nodes in preorder: ";
	treeRoot.preorderTraversal();

	cout << endl << "Tree nodes in postorder: ";
	treeRoot.postorderTraversal();
	cout << endl;

	otherTreeRoot = treeRoot;

	cout << endl << "Tree nodes in inorder: ";
	treeRoot.inorderTraversal();

	cout << endl << "Other Tree nodes in inorder: ";
	otherTreeRoot.inorderTraversal();
	cout << endl;

	otherTreeRoot.destroyTree();

	cout << endl << "Other Tree nodes in inorder: ";
	otherTreeRoot.inorderTraversal();
	cout << endl;

	return 0;
}