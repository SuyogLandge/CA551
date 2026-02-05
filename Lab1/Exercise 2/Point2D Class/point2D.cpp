#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

class Point2D {
private:
    double x;
    double y;

public:
    // Constructor
    Point2D(double xVal = 0.0, double yVal = 0.0) : x(xVal), y(yVal) {
        cout << "Point2D object created at (" << x << ", " << y << ")" << endl;
    }

    // Set the coordinates
    void set(double xVal, double yVal) {
        x = xVal;
        y = yVal;
    }

    // Calculate distance from origin (0, 0)
    double distanceFromOrigin() {
        return sqrt(x * x + y * y);
    }

    // Calculate distance from another point
    double distanceFrom(const Point2D& other) {
        double dx = x - other.x;
        double dy = y - other.y;
        return sqrt(dx * dx + dy * dy);
    }

    // Translate the point by (dx, dy)
    void translate(double dx, double dy) {
        x += dx;
        y += dy;
    }

    // Print the point coordinates
    void print() {
        cout << "(" << fixed << setprecision(2) << x << ", " << y << ")";
    }

    // Getter functions
    double getX() const { return x; }
    double getY() const { return y; }
};

// Test Program
int main() {
    cout << "=== Point2D Class Test Program ===" << endl << endl;

    // Test 1: Create points using constructor
    cout << "Test 1: Creating points with constructor" << endl;
    Point2D p1(3.0, 4.0);
    Point2D p2(1.0, 1.0);
    Point2D p3;  // Default constructor (0, 0)
    cout << endl;

    // Test 2: Print points
    cout << "Test 2: Print points" << endl;
    cout << "Point 1: ";
    p1.print();
    cout << endl;
    cout << "Point 2: ";
    p2.print();
    cout << endl;
    cout << "Point 3: ";
    p3.print();
    cout << endl << endl;

    // Test 3: Distance from origin
    cout << "Test 3: Distance from origin" << endl;
    cout << "P1 distance from origin: " << fixed << setprecision(4) << p1.distanceFromOrigin() << endl;
    cout << "P2 distance from origin: " << p2.distanceFromOrigin() << endl;
    cout << "P3 distance from origin: " << p3.distanceFromOrigin() << endl << endl;

    // Test 4: Distance between points
    cout << "Test 4: Distance between points" << endl;
    cout << "Distance between P1 and P2: " << p1.distanceFrom(p2) << endl;
    cout << "Distance between P1 and P3: " << p1.distanceFrom(p3) << endl;
    cout << "Distance between P2 and P3: " << p2.distanceFrom(p3) << endl << endl;

    // Test 5: Translate points
    cout << "Test 5: Translate points" << endl;
    cout << "P1 before translation: ";
    p1.print();
    cout << endl;
    p1.translate(2.0, 3.0);
    cout << "P1 after translate(2.0, 3.0): ";
    p1.print();
    cout << endl;
    cout << "P1 distance from origin (after translation): " << p1.distanceFromOrigin() << endl << endl;

    // Test 6: Set new coordinates
    cout << "Test 6: Set new coordinates" << endl;
    p2.set(5.0, 12.0);
    cout << "P2 after set(5.0, 12.0): ";
    p2.print();
    cout << endl;
    cout << "P2 distance from origin: " << p2.distanceFromOrigin() << endl << endl;

    // Test 7: Multiple point distance calculations
    cout << "Test 7: Distance matrix (between all points)" << endl;
    Point2D points[] = {Point2D(0.0, 0.0), Point2D(3.0, 4.0), Point2D(5.0, 12.0), Point2D(1.0, 1.0)};
    
    cout << "\nDistance matrix:" << endl;
    cout << setw(10) << "Point";
    for (int i = 0; i < 4; i++) {
        cout << setw(12) << ("P" + to_string(i)).c_str();
    }
    cout << endl;

    for (int i = 0; i < 4; i++) {
        cout << setw(10) << ("P" + to_string(i)).c_str();
        for (int j = 0; j < 4; j++) {
            cout << fixed << setprecision(4) << setw(12) << points[i].distanceFrom(points[j]);
        }
        cout << endl;
    }

    cout << "\n=== Test Program Complete ===" << endl;
    return 0;
}
