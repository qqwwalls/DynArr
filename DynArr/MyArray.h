#pragma once
#include<iostream>
#include<algorithm>
class MyArray
{
private:
    int* data;   
    int size;  

public:
    MyArray();          
    MyArray(int n);     
    MyArray(const MyArray& other); 
    ~MyArray();               

   
    void setSize(int newSize); 
    void fill();             
    void display() const;    

  
    void sortArray();         
    int minValue() const;      
    int maxValue() const;      

    
    int getSize() const;
};

