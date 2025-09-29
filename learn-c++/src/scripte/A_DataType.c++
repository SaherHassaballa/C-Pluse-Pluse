#include <iostream>
#include <string>
using namespace std;

int main()
{
    string name;
    char initial;
    int age;
    float height;

    cout << "Enter your name: ";
    getline(cin, name);
    cout << "your age :";
    cin >> age;
    cout << "enter your height :";
    cin >> height;
    cout << "Enter your initial: ";
    cin >> initial;
    cout << name << " is " << age << " years old and " << height << " meters tall " << "your initial " << initial << endl;
    return 0;
}
