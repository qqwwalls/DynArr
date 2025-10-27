// source.cpp
#include "MyArray.h"

int main() {
    MyArray arr(5);
    arr.fill();
    arr.display();
    int mn = arr.minValue();
    int mx = arr.maxValue();
    std::cout << "Min: " << mn << "\n";
    std::cout << "Max: " << mx << "\n";

    arr.sortArray();
    std::cout << "After sorting:\n";
    arr.display();
    arr.setSize(3);
    std::cout << "After size 3:\n";
    arr.display();
    MyArray copyArr = arr;
    std::cout << "Copy of array:\n";
    copyArr.display();

    return 0;
}
