#include <iostream>

#include "ARRAY.cpp"

int main()
{
    std::cout << "Hello World!\n";

    Array arr;
    arr.print();

    arr.add(1);
    arr.add(2);
    arr.add(3);
    arr.print();

    arr.remove(2);
    arr.print();
}
