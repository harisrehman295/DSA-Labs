#include <iostream>
using namespace std;

int maxarray(int arr[], int size) {
	if (size == 1) {
		return arr[0];
	}
	int max = maxarray(arr, size - 1);
	if (arr[size - 1] > max) {
		return arr[size - 1];
	}
	else
		return max;
}
int main() {
	int arr[] = { 12,5,18,7,3 };
	int size = 5;
	cout << maxarray(arr, size);
}


