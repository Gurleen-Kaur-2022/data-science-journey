#include<iostream>
#include<vector>

void tryToChange(std::vector<int> staticData, std::vector<int>& realData){
    staticData[0] = 888; //Won't stick
    realData[0] = 999; //Will stick!
}

int main(){
    std::vector<int> vec1 = {10};
    std::vector<int> vec2 = {10};

    tryToChange(vec1, vec2);

    std::cout<< "Vector 1 (Passed by Value): " <<vec1[0] <<std::endl; //Prints 10
    std::cout<< "Vector 2 (Passed by Reference): " <<vec2[0] <<std::endl; //Prints 999
    return 0;
}