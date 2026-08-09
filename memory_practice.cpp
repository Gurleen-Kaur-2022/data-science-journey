#include<iostream>

int main(){
    int secretCode=777;
    int* memoryPointer = &secretCode;

    std::cout<<"--- C++ Raw Memory Mapping ---" <<std::endl;
    std::cout<<"The value stored is: " <<secretCode <<std::endl;
    std::cout<<"The physical RAM address is: " <<memoryPointer <<std::endl;
    std::cout<<"Reading value via pointer map: " <<*memoryPointer <<std::endl;

    return 0;
}