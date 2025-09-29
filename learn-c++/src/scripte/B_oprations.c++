#include <iostream>
using namespace std;

int main()
{
    /* int m = 5;
     int n = (m + 1, m - 2, m + 5);
     int a, b, c;
     a = 10, b = 20, c = 30;
     cout << n << endl;
     cout << m << endl;                         // Outputs the result of the last expression in the comma operator
                                                // Outputs the result of the last expression in the comma operator
     cout << a << " " << b << " " << c << endl; // Outputs the values of a, b, and c
     for (int i = 0, j = 10; i < j; i++, j--)
     {
         cout << i << " " << j << endl;
     }
     return 0;*/

    int x = 10;
    int y = 20;
    int z = 30;
    int result = (x + y < z) ? (x) : (y);        // Using the conditional (ternary) operator
    cout << "The result is: " << result << endl; // Outputs the value of
    int height, weight;
    std::string name;
    if (name == "saher")
    {
        height = 185;
        weight = 80;
    }
    else
    {
        height = 160 & 170;
        weight = 50 | 60;
    }
    cout << "name : " << name << " height : " << height << " weight : " << weight << (x << 1) << endl;
    if (x > 5 && y < 25)
    {
        cout << "true" << endl;
    }
    else
    {
        cout << "false" << endl;
    }
}
