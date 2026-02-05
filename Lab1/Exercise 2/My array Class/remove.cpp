#include <iostream>
using namespace std;

class MyArray {
private:
    int* arr;
    int size;
    int capacity;

public:
    // Constructor
    MyArray(int initialCapacity = 10) {
        capacity = initialCapacity;
        size = 0;
        arr = new int[capacity];
    }

    // Destructor
    ~MyArray() {
        delete[] arr;
    }

    // Insert element at given index and shift remaining elements
    void insertAt(int index, int value) {
        // Check if index is valid
        if (index < 0 || index > size) {
            cout << "Invalid index!" << endl;
            return;
        }

        // If array is full, resize it
        if (size == capacity) {
            capacity *= 2;
            int* newArr = new int[capacity];
            for (int i = 0; i < size; i++) {
                newArr[i] = arr[i];
            }
            delete[] arr;
            arr = newArr;
        }

        // Shift elements to the right to make space at index
        for (int i = size; i > index; i--) {
            arr[i] = arr[i - 1];
        }

        // Insert the value at the given index
        arr[index] = value;
        size++;
    }

    // Remove element at given index and shift remaining elements
    void remove(int index) {
        // Check if index is valid
        if (index < 0 || index >= size) {
            cout << "Invalid index!" << endl;
            return;
        }

        // Shift elements to the left to fill the gap
        for (int i = index; i < size - 1; i++) {
            arr[i] = arr[i + 1];
        }

        // Decrease the size
        size--;
    }

    // Display all elements
    void display() {
        cout << "Array elements: ";
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    // Get current size
    int getSize() {
        return size;
    }
};

int main() {
    MyArray myArray;

    // Insert some elements
    myArray.insertAt(0, 10);
    myArray.insertAt(1, 20);
    myArray.insertAt(2, 30);
    myArray.display();

    // Insert at index 1
    myArray.insertAt(1, 15);
    myArray.display();

    // Insert at beginning
    myArray.insertAt(0, 5);
    myArray.display();

    // Remove element at index 1
    cout << "Removing element at index 1..." << endl;
    myArray.remove(1);
    myArray.display();

    // Remove at beginning
    cout << "Removing element at index 0..." << endl;
    myArray.remove(0);
    myArray.display();

    // Remove at end
    cout << "Removing element at index " << myArray.getSize() - 1 << "..." << endl;
    myArray.remove(myArray.getSize() - 1);
    myArray.display();

    return 0;
}
