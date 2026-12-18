#include <iostream>
using namespace std;

class node {
public:
	int data;
	node* left;
	node* right;

	node(int value) {
		data = value;
		left = NULL;
		right = NULL;
	}
};

//INSERTION
node* insert(node* root, int val) {
	if (root == NULL) {
		return new node(val);
	}
	if (val < root->data) {
		root->left = insert(root->left, val);
	}
	else if (val > root->data) {
		root->right = insert(root->right, val);
	}
	return root;
}

void inorder(node* root) {
	if (root == NULL) {
		return;
	}
	inorder(root->left);
	cout << root->data << " ";
	inorder(root->right);
}

int findmin(node* root) {
	if (root->left == NULL) {
		return root->data;
	}
	return findmin(root->left);
}


node* deletenode(node* root, int value) {
	if (root == NULL) {
		return NULL;
	}

	if (value < root->data) {
		root->left = deletenode(root->left, value);
	}

	else if (value > root->data) {
		root->right = deletenode(root->right, value);
	}

	else {  //if no child
		if (root->left == NULL && root->right == NULL) {
			delete root;
			return NULL;
		}
		    //only right child
		else if (root->left == NULL) {
			node* temp = root->right;
			delete root;
			return temp;
		}

		//only left child
		else if (root->right == NULL) {
			node* temp = root->left;
			delete root;
			return temp;
		}

		//IF TWO CHILD
		else {
			node* temp = findmin(root->child);
			root->data = temp->data;
			root->right = deletenode(root->right, temp->data);
		}
	}
	return root;
}
int main() {

	node* root = NULL;

	root = insert(root, 50);
	root = insert(root, 30);
	root = insert(root, 70);
	root = insert(root, 20);
	root = insert(root, 40);
	root = insert(root, 60);
	root = insert(root, 80);

	cout << "Original BST: ";
	inorder(root);

	int value;

	cout << "\nEnter value to delete: ";
	cin >> value;

	root = deletenode(root, value);

	cout << "BST after deletion: ";
	inorder(root);

	return 0;
}