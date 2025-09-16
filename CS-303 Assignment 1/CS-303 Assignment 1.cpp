// CS-303 Assignment 1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include "functions.h"
using namespace std;

int main()
{
    int ar[Max_Size];

	int size = 0;
	string value;
	int index = 0;
	int file = readFile(ar, size);

    
    cout << endl;

	string userInput;

	while (userInput != "5") { // ends at 5
		menu();
		cout << "Enter your choice: ";
		cin >> userInput;
		if (userInput == "1") { // find a value
			try {
				cout << "Enter the value to find: ";
				cin >> value;
				stoi(value); // Check if the input can be converted to an integer
				fineValue(ar, size, stoi(value));
			}
			catch (const invalid_argument& e) {
				cerr << "Invalid input. Please enter an integer value." << endl;
			}
			
		}
		else if (userInput == "2") { // add a value
			cout << "Enter the value to add: ";
			cin >> value;
			stoi(value);
			addValue(ar, size, stoi(value));
			
		}
		else if (userInput == "3") { // remove a value
			cout << "Enter the index to remove: ";
			cin >> index;
			
			removeValue(ar, size, index);
			
		}
		else if (userInput == "4") { // modify a value
			try {
				cout << "Enter the index to modify: ";
				cin >> index;
				if (index < 0 || index >= size) {
					throw out_of_range("Index out of range");
				}
				cout << "Enter the new value: ";
				cin >> value;
				stoi(value);

				pair<int, int> result = modifyValue(ar, size, index, stoi(value));
			}
			catch (const out_of_range& e) {
				cerr << e.what() << endl;
			}
			
		}
		cout << endl;
			

    }
	cout << "Goodbye!" << endl;
	return 0;


}

