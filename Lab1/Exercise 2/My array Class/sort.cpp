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

    // Reverse the elements of the array in place
    void reverse() {
        int left = 0;
        int right = size - 1;

        // Swap elements from both ends moving towards center
        while (left < right) {
            // Swap arr[left] and arr[right]
            int temp = arr[left];
            arr[left] = arr[right];
            arr[right] = temp;

            left++;
            right--;
        }
    }

    // Sort the array in ascending order using Selection sort algorithm
    void sort() {
        // Selection sort: find minimum element and place it at correct position
        for (int i = 0; i < size - 1; i++) {
            // Find the minimum element in the remaining unsorted array
            int minIndex = i;
            for (int j = i + 1; j < size; j++) {
                if (arr[j] < arr[minIndex]) {
                    minIndex = j;
                }
            }

            // Swap the minimum element with the current element
            if (minIndex != i) {
                int temp = arr[i];
                arr[i] = arr[minIndex];
                arr[minIndex] = temp;
            }
        }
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

    // Insert unsorted elements
    myArray.insertAt(0, 50);
    myArray.insertAt(1, 20);
    myArray.insertAt(2, 80);
    myArray.insertAt(3, 10);
    myArray.insertAt(4, 40);
    myArray.insertAt(5, 30);
    cout << "Original array:" << endl;
    myArray.display();

    // Sort the array using Selection sort
    cout << "After sorting (Selection sort):" << endl;
    myArray.sort();
    myArray.display();

    // Insert more elements and sort again
    myArray.insertAt(0, 25);
    cout << "After inserting 25 at beginning:" << endl;
    myArray.display();

    cout << "After sorting again:" << endl;
    myArray.sort();
    myArray.display();

    return 0;
}
