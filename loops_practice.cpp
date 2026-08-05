#include<iostream>
#include<vector> //Mandatory for dynamic array

int main(){
    std::vector<int> grades = {85, 92, 78, 94};

    std::cout<< "--- C++ Loop by Position (Index) ---" << std::endl;
    for (int i =0; i<grades.size(); i++){
        std::cout<<"Position "<<i<< " has the score: "<<grades[i]<<std::endl;
    }

    std::cout<<"\n--- C++ Loop by Direct Value ---" <<std::endl;
    for (int score : grades){
        std::cout<<"Score is: " <<score <<std::endl;
    }

    return 0;
}