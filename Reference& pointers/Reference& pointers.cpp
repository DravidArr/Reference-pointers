#include <iostream>

int main()
{
    int age{ 5 };

    int& rage = age;

    rage = 6;

    std::cout << "the ans is :" << age << "\n";


    int x{ 10 };

    int* ptr = &x;

    *ptr = 20;
    
    std::cout << "pointerS :" << x << "\n";


}

