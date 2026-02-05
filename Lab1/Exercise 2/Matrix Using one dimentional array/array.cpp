#include <iostream>
using namespace std;

class Matrix {
private:
    int rows;
    int cols;
    float* data;

public:
    // Constructor
    Matrix(int r, int c) : rows(r), cols(c) {
        data = new float[rows * cols];
        // Initialize all elements to 0
        for (int i = 0; i < rows * cols; i++) {
            data[i] = 0.0f;
        }
    }

    // Destructor
    ~Matrix() {
        delete[] data;
    }

    // Set element at position (i, j)
    void set(int i, int j, float value) {
        if (i >= 0 && i < rows && j >= 0 && j < cols) {
            int index = i * cols + j;
            data[index] = value;
        } else {
            cout << "Index out of bounds!" << endl;
        }
    }

    // Get element at position (i, j)
    float get(int i, int j) const {
        if (i >= 0 && i < rows && j >= 0 && j < cols) {
            int index = i * cols + j;
            return data[index];
        } else {
            cout << "Index out of bounds!" << endl;
            return -1.0f;
        }
    }

    // Print the matrix
    void print() const {
        cout << "Matrix (" << rows << " x " << cols << "):" << endl;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                cout << get(i, j) << " ";
            }
            cout << endl;
        }
    }
};

// Main function to test the Matrix class
int main() {
    // Create a 3x3 matrix
    Matrix m(3, 3);

    // Set some values
    m.set(0, 0, 1.5f);
    m.set(0, 1, 2.5f);
    m.set(0, 2, 3.5f);
    m.set(1, 0, 4.5f);
    m.set(1, 1, 5.5f);
    m.set(1, 2, 6.5f);
    m.set(2, 0, 7.5f);
    m.set(2, 1, 8.5f);
    m.set(2, 2, 9.5f);

    // Print the matrix
    m.print();

    // Test get function
    cout << "\nElement at (1, 2): " << m.get(1, 2) << endl;
    cout << "Element at (0, 0): " << m.get(0, 0) << endl;

    // Test out of bounds
    cout << "\nTesting out of bounds:" << endl;
    m.set(5, 5, 10.0f);
    m.get(5, 5);

    return 0;
}
