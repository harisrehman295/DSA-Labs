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
bool search(node* root, int key) {
	if (root == NULL) {
		return false;
	}
	if (root->data == key) {
		return true;
	}
	if (key < root->data) {
		return search(root->left, key);
	}
	else {
		return search(root->left, key);
	}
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

	cout << "BST Inorder Traversal: ";
	inorder(root);

	int value;

	cout << "\nEnter value to search: ";
	cin >> value;

	if (search(root, value)) {
		cout << value << " found in BST.";
	}
	else {
		cout << value << " not found in BST.";
	}

	return 0;
}