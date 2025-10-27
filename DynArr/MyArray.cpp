#include"MyArray.h"

MyArray::MyArray() {
  
    this->data = nullptr;
    this->size = 0;
}
MyArray::MyArray(int n) {
    if (n <= 0) {

        this->data = nullptr;
        this->size = 0;
    }
    else {
        this->size = n;

        this->data = new int[this->size];

        for (int i = 0; i < this->size; i = i + 1) {
            this->data[i] = 0;
        }
    }
}
MyArray::MyArray(const MyArray& other) {
    
    this->size = other.size;
    if (this->size == 0) {
        this->data = nullptr;
    }
    else {
        
        this->data = new int[this->size];
        for (int i = 0; i < this->size; i = i + 1) {
            this->data[i] = other.data[i];
        }
    }
}


MyArray::~MyArray() {
    if (this->data != nullptr) {
        delete[] this->data;
        this->data = nullptr;
    }
    this->size = 0;
}

void MyArray::setSize(int newSize) {
    if (newSize <= 0) {
     
        if (this->data != nullptr) {
            delete[] this->data;
            this->data = nullptr;
        }
        this->size = 0;
        return;
    }

    if (this->data == nullptr) {
        this->data = new int[newSize];
        for (int i = 0; i < newSize; i = i + 1) {
            this->data[i] = 0;
        }
        this->size = newSize;
        return;
    }
  
    int oldSize = this->size;
    int* newData = new int[newSize];
    int limit = 0;
    if (oldSize < newSize) {
        limit = oldSize;
    }
    else {
        limit = newSize;
    }

    for (int i = 0; i < limit; i = i + 1) {
        newData[i] = this->data[i];
    }

    if (newSize > oldSize) {
        for (int i = oldSize; i < newSize; i = i + 1) {
            newData[i] = 0;
        }
    }

    delete[] this->data;
    this->data = newData;
    this->size = newSize;
}

void MyArray::fill() {
    if (this->size <= 0 || this->data == nullptr) {
        std::cout << "At first give positive size.\n";
        return;
    }

    std::cout << "Enter " << this->size << " integers, one click at a time Enter:\n";
    for (int i = 0; i < this->size; i = i + 1) {
        int value = 0;
        std::cin >> value;
        this->data[i] = value;
    }
}

void MyArray::display() const {
    if (this->size <= 0 || this->data == nullptr) {
        std::cout << "Empty array.\n";
        return;
    }

    std::cout << "Array: ";
    for (int i = 0; i < this->size; i = i + 1) {
        std::cout << this->data[i];
        if (i < this->size - 1) {
            std::cout << " ";
        }
    }
    std::cout << "\n";
}


void MyArray::sortArray() {
    if (this->size <= 1 || this->data == nullptr) {
        return;
    }

    for (int pass = 0; pass < this->size - 1; pass = pass + 1) {
        for (int j = 0; j < this->size - 1 - pass; j = j + 1) {
            if (this->data[j] > this->data[j + 1]) {
                int temp = this->data[j];
                this->data[j] = this->data[j + 1];
                this->data[j + 1] = temp;
            }
        }
    }
}

int MyArray::minValue() const {
    if (this->size <= 0 || this->data == nullptr) {
        std::cout << "Array is empty. Can't get minimum. return 0.\n";
        return 0;
    }

    int minVal = this->data[0];
    for (int i = 1; i < this->size; i = i + 1) {
        if (this->data[i] < minVal) {
            minVal = this->data[i];
        }
    }
    return minVal;
}

int MyArray::maxValue() const {
    if (this->size <= 0 || this->data == nullptr) {
        std::cout << "Array is empty. Can't get maximum. return 0.\n";
        return 0;
    }

    int maxVal = this->data[0];
    for (int i = 1; i < this->size; i = i + 1) {
        if (this->data[i] > maxVal) {
            maxVal = this->data[i];
        }
    }
    return maxVal;
}
int MyArray::getSize() const {
    return this->size;
}
