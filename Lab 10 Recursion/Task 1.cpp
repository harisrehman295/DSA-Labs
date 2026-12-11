#include <iostream>
using namespace std;

int sumarray(int arr[], int size) {
	if (size == 0)
		return 0;

	return arr[size - 1] + sumarray(arr, size - 1);
}
int main() {
	int arr[] = { 2,4,6,8,10 };
	int size = 5;

	int sum = sumarray(arr, size);
	cout << sum;
	return 0;
}