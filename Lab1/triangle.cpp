/*Triangle problem*/
#include<iostream>
using namespace std;
int main() {
    cout << "Enter 3 sides of Triangle : " << endl;
    int a, b, c;
    cin >> a >> b >> c;
    if (a + b > c && b + c > a && c + a > b) 
        {
        cout << "Triangle is valid" << endl;
          
            if(a ==b && b==c)
             {
            cout << "Triangle is eqilatral triangle" << endl;

             }
        else if(a==b || b==c || c==a)
            {
             cout << "Triangle is isosceles triangle" << endl;

            }
             else
                {
                    cout << "Triangle is scalene triangle" << endl;

                }
        
    } 
    else 
    {
        cout << "Triangle is not valid" << endl;
    }

  
    return 0;
}
