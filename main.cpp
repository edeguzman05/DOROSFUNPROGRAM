#include "doro.hpp"
#include <string>
#include <iostream>

int main(){
    std::cout << "Name your favorite Nikke: ";
    std::string favorite_nikke;
    std::cin >> favorite_nikke;
    
    std::cout << "Time to doro-fy your favorite Nikke!" << std::endl;
    std::cout << "Enter the weight of your favorite Nikke: ";
    
    int weight;
    std::cin >> weight;

    std::cout << "Enter the menace level of your favorite Nikke: ";
    int menace_lvl;
    std::cin >> menace_lvl;

    std::cout << "Does your favorite Nikke have a gun? (1 for yes, 0 for no): ";
    bool has_gun;
    std::cin >> has_gun;
    
    std::cout << "Enter the power level of your favorite Nikke: ";
    int power_lvl;
    std::cin >> power_lvl;

    Doro favorite_doro;
    favorite_doro.set_character(favorite_nikke);
    favorite_doro.set_weight(weight);
    favorite_doro.set_menace_lvl(menace_lvl);
    favorite_doro.set_has_gun(has_gun);
    favorite_doro.set_power_lvl(power_lvl);
    favorite_doro.cause_mayhem();
    favorite_doro.gaze();
}