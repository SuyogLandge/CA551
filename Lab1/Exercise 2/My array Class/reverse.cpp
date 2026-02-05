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
    myArray.insertAt(3, 40);
    myArray.insertAt(4, 50);
    cout << "Original array:" << endl;
    myArray.display();

    // Reverse the array
    cout << "After reversing:" << endl;
    myArray.reverse();
    myArray.display();

    // Add more elements and reverse again
    myArray.insertAt(0, 5);
    cout << "After inserting 5 at beginning:" << endl;
    myArray.display();

    cout << "After reversing again:" << endl;
    myArray.reverse();
    myArray.display();

    return 0;
}
