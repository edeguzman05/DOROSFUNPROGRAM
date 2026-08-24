#include "doro.hpp"
#include <iostream>
#include <string>

int main(){
    Doro doro;
    doro.set_character("Doro");
    doro.set_weight(200);
    doro.set_menace_lvl(100);
    doro.set_has_gun(true);
    doro.set_power_lvl(9001);
    doro.cause_mayhem();
    doro.gaze();
    doro.scream();

    std::cout << std::endl;

    Doro laplace;
    laplace.set_character("Laplace");
    laplace.set_weight(150);
    laplace.set_menace_lvl(80);
    laplace.set_has_gun(true);
    laplace.set_power_lvl(5000);
    laplace.cause_mayhem();
    laplace.gaze();

    std::cout << std::endl;

    Doro drake;
    drake.set_character("Drake");
    drake.set_weight(180);
    drake.set_menace_lvl(90);
    drake.set_has_gun(true);
    drake.set_power_lvl(7000);
    drake.cause_mayhem();
    drake.gaze();
    drake.scream();

    std::cout << "--- MITOSIS ---" << std::endl;
    // Unary + triggers mitosis and creates a new stack object
    Doro drake2 = +drake;
    Doro drake3 = +drake2;

    std::cout << "\n--- FIGHT ---" << std::endl;
    // Binary - triggers a battle between two stack objects

    Doro winner = drake2 - laplace;

    std::cout << "\nWinner status: " << winner.get_character() 
              << " with Power Level: " << winner.get_power_lvl() << std::endl;

    std::cout << "\n--- END OF MAIN SCOPE ---" << std::endl;
}