#include <iostream>
#include <string>

// use std:: for any  object creation

int main(){
    int age = 20;
    float hight = 182.8;
    std::string nameOfLover = "saher";
    std::string nameOfLoved = "noor";
    bool truth = true; // if i print this it will print 1 put if i add to thing it will not be prinnted or effect 
    std::cout << "\'" + nameOfLover + " (" << age <<") love " << hight << nameOfLoved << truth +"sa"; // not true to add bool with string
    // Warning: Do NOT use `+` to combine bool with string literals!
    // truth + "\'" does NOT concatenate strings.
    // It actually does pointer arithmetic on the memory address of the string literal.
    // - If truth = false (0): points to the first character → prints `'`
    // - If truth = true  (1): points to the second character (`\0`) → prints nothing
    // So the behavior changes depending on the value of truth.

    std::cout << std::boolalpha << truth << "\n";
    std::cout << truth;
    return 0;
}