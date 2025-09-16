#include "functions.h"


void menu() {
	cout << "Menu:" << endl;
	cout << "1. Find a value" << endl;
	cout << "2. Add a value" << endl;
	cout << "3. Remove a value" << endl;
	cout << "4. Modify a value" << endl;
	cout << "5. Exit" << endl;
}

int readFile(int a[], int& size) {
	ifstream inputFile("A1input.txt");
	if (!inputFile) {
		cerr << "Error opening file: " << endl;
		return -1;
	}
	
	// read values from the file into the array and count the number of values read
	for (int i = 0; i < 100 && inputFile >> a[i]; i++) {
		size++;
	}
	inputFile.close();
	return size;
}

void fineValue(int a[], int size, int value) {
	bool found = false;
	// loop through the array to find the value
	for (int i = 0; i < size; i++) {
		if (a[i] == value) {
			cout << "Value " << value << " found at index " << i << endl;
			found = true;
		}
	}
	// if the value is not found, print a message
	if (!found) {
		cout << "Value " << value << " not found in the array." << endl;
	}
}

void addValue(int a[], int& size, int newValue) {
	if (size >= Max_Size) {
		cout << "Array is full. Cannot add new value." << endl;
		return;
	}
	for (int i = 0; i < size; i++) { //check if the value already exists in the array
		if (a[i] == newValue) {
			cout << "Value " << newValue << " already exists in the array at index " << i << endl;
			return;
		}
	}
	// add the new value to the end of the array
	a[size] = newValue;
	size++;
	cout << "Value " << newValue << " added at index " << size - 1 << endl;
}

void removeValue(int a[], int& size, int index) {
	if (index < 0 || index >= size) {
		cout << "Invalid index. Cannot remove value." << endl;
		return;
	}
	for (int i = index; i < size - 1; i++) { //shift elements to the left to fill the gap
		a[i] = a[i + 1];
	}
	size--;
	cout << "Value at index " << index << " removed." << endl;
}

pair<int, int> modifyValue(int arr[], int size, int index, int newValue) {
	if (index < 0 || index >= size) {
		cout << "Invalid index. Cannot modify value." << endl;
		return make_pair(-1, -1); // Return an invalid pair
	}
	// old value gets stored with the index value before it gets modified to the new value
	int oldValue = arr[index];
	arr[index] = newValue;
	cout << "Value at index " << index << " modified from " << oldValue << " to " << newValue << endl;
	return make_pair(oldValue, newValue); // Return the old and new values as a pair
}

