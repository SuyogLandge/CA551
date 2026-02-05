#include <iostream>
#include <cmath>
using namespace std;

class Polynomial {
private:
    int degree;
    double* coeff;

public:
    // Constructor - allocate memory for coefficients
    Polynomial(int d = 0) {
        degree = d;
        coeff = new double[degree + 1];
        // Initialize all coefficients to 0
        for (int i = 0; i <= degree; i++) {
            coeff[i] = 0.0;
        }
    }

    // Destructor - free allocated memory
    ~Polynomial() {
        delete[] coeff;
    }

    // Set coefficient for x^power
    void setCoefficient(int power, double value) {
        if (power >= 0 && power <= degree) {
            coeff[power] = value;
        }
    }

    // Evaluate polynomial at x
    double evaluate(double x) {
        double result = 0.0;
        double powerOfX = 1.0;
        
        for (int i = 0; i <= degree; i++) {
            result += coeff[i] * powerOfX;
            powerOfX *= x;
        }
        
        return result;
    }

    // Add two polynomials
    Polynomial add(const Polynomial& other) {
        int maxDegree = (degree > other.degree) ? degree : other.degree;
        Polynomial result(maxDegree);
        
        // Add coefficients from this polynomial
        for (int i = 0; i <= degree; i++) {
            result.coeff[i] += coeff[i];
        }
        
        // Add coefficients from other polynomial
        for (int i = 0; i <= other.degree; i++) {
            result.coeff[i] += other.coeff[i];
        }
        
        return result;
    }

    // Print the polynomial
    void print() {
        cout << "P(x) = ";
        
        for (int i = degree; i >= 0; i--) {
            if (coeff[i] == 0) continue;
            
            // Print sign
            if (i < degree && coeff[i] > 0) {
                cout << "+ ";
            } else if (coeff[i] < 0) {
                cout << "- ";
            }
            
            // Print coefficient (absolute value)
            double absCoeff = abs(coeff[i]);
            if (i == 0 || absCoeff != 1) {
                cout << absCoeff;
            }
            
            // Print variable and power
            if (i > 0) {
                cout << "x";
                if (i > 1) {
                    cout << "^" << i;
                }
            }
            
            if (i > 0) cout << " ";
        }
        
        cout << endl;
    }
};

// Test program
int main() {
    // Create polynomial P(x) = 3x^2 + 2x + 1
    Polynomial p1(2);
    p1.setCoefficient(0, 1);
    p1.setCoefficient(1, 2);
    p1.setCoefficient(2, 3);
    
    cout << "Polynomial 1:" << endl;
    p1.print();
    
    // Evaluate at x = 2
    cout << "P1(2) = " << p1.evaluate(2) << endl;
    
    // Create another polynomial Q(x) = x^2 + 1
    Polynomial p2(2);
    p2.setCoefficient(0, 1);
    p2.setCoefficient(2, 1);
    
    cout << "\nPolynomial 2:" << endl;
    p2.print();
    
    // Add polynomials
    Polynomial p3 = p1.add(p2);
    cout << "\nP1(x) + P2(x):" << endl;
    p3.print();
    
    return 0;
}
