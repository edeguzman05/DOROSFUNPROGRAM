#include "doro.hpp"
#include <iostream>
#include <string>

Doro::Doro() : weight_(0), character_(""), menace_lvl_(0), has_gun_(false) {}

//Not a real destructor, but meant to simulate what a DTOR does
//Also pretty funny ngl
Doro::~Doro() {
    std::cout << "[" << character_ << "] exploded into nothingness" << std::endl;
}

std::string Doro::get_character() {
    return character_;
}

int Doro::get_weight() {
    return weight_;
}

int Doro::get_power_lvl() {
    return power_lvl_;
}

int Doro::get_menace_lvl() {
    return menace_lvl_;
}

bool Doro::get_has_gun() {
    return has_gun_;
}

void Doro::set_character(std::string character) {
    character_ = character;
}

void Doro::set_weight(int weight) {
    weight_ = weight;
}

void Doro::set_menace_lvl(int menace_lvl) {
    menace_lvl_ = menace_lvl;
}

void Doro::set_has_gun(bool has_gun) {
    has_gun_ = has_gun;
}

void Doro::set_power_lvl(int power_lvl) {
    power_lvl_ = power_lvl;
}

void Doro::cause_mayhem() {
    std::cout << "[" << character_ << "] committed an unspeakable crime in the Ark. Menace is now " << menace_lvl_ + 1000 << ".\n";
}

void Doro::gaze() const {
    std::cout << "[" << character_ << "] stares blankly with unblinking, soulless eyes. You feel your Pilation points draining.\n";
}

void Doro::scream() const {
    std::cout << "[" << character_ << "]: DOROOOOOOOOO!\n";
}

Doro Doro::operator-(Doro& opponent) {
    std::cout << "\n[BATTLE START] " << character_ << " (PL: " << power_lvl_ 
              << ") vs " << opponent.character_ << " (PL: " << opponent.power_lvl_ << ")\n";

    if (this->power_lvl_ >= opponent.power_lvl_) {
        std::cout << opponent.character_ << " was defeated by " << character_ << "!\n";
        opponent.character_ += " (Defeated)";
        opponent.power_lvl_ = 0;
        return *this;
    } else {
        std::cout << character_ << " was defeated by " << opponent.character_ << "!\n";
        this->character_ += " (Defeated)";
        this->power_lvl_ = 0;
        return opponent;
    }
}

Doro Doro::operator+() const {
    Doro clone;
    clone.character_ = character_ + "_Mini";
    clone.weight_ = weight_ / 2;
    clone.power_lvl_ = power_lvl_ / 2;
    clone.menace_lvl_ = menace_lvl_;
    clone.has_gun_ = has_gun_;

    std::cout << "[" << character_ << "] spawned a clone: [" << clone.character_ << "] via mitosis!\n";
    return clone;
}