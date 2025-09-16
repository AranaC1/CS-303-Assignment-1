#pragma once
#include <iostream>
#include <fstream>

using namespace std;

const int Max_Size = 200; //maximum size of the array

void menu(); //displays the menu

// opens the file and input the values into an array
int readFile(int a[], int& size);

//finds the value that the user is looking for
void fineValue(int a[], int size, int value);

//adds a new value to the array
void addValue(int a[], int& size, int newValue);	

//removes a value from the array
void removeValue(int a[], int& size, int index);

//modifies a value in the array
//The modifyValue function was primarly created with the help of ChatGPT
pair<int, int> modifyValue(int arr[], int size, int index, int newValue);