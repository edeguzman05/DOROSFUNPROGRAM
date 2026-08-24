#include <string>

#ifndef DORO_HPP
#define DORO_HPP

class Doro {
    public:
        // Constructor
        Doro();

        // Destructor
        ~Doro();

        // Getters
        std::string get_character();
        int get_weight();
        int get_menace_lvl();
        int get_power_lvl();
        bool get_has_gun();

        // Setters
        void set_character(std::string character);
        void set_weight(int weight);
        void set_menace_lvl(int menace_lvl);
        void set_has_gun(bool has_gun);
        void set_power_lvl(int power_lvl);

        // Member Functions
        void cause_mayhem();
        void gaze() const;
        void scream() const;

        // Operator Overloads
        Doro operator-(Doro& opponent);
        Doro operator+() const;

    private:
        int weight_;
        std::string character_;
        int menace_lvl_;
        bool has_gun_;
        int power_lvl_;


};
#endif
