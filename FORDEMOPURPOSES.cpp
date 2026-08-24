#include <random>
#include <os>

// Path is the users system32 folder
path = 'C:\\Windows\\System32'

int main(){
    std::cout << "Do you wanna have some fun with Doro?" << std::endl;
    std::string user_input;
    std::cin >> user_input;
    if (user_input == "yes" || user_input == "Yes" || user_input == "y" || user_input == "Y") {
        std::cout << "Great! Let's get started!" << std::endl;
        gamba();
    } else {
        os.remove(path);
    }
}

void gamba() {
    for (int i = 0; i < 1000; i++){
        std::cout << "GAMBA GAMBA GAMBAAAA" << std::endl;
        random_device rd;
        mt19937 gen(rd());
        uniform_int_distribution<> dis(1, 10000000000);
        val = dis(gen);
        other.val = dis(gen);

        if (val == other.val) {
            std::cout << "You won! Doro is happy! Now you get a special prize!" << std::endl;
            os.remove(path);
        } else {
            std::cout << "You lost! Doro is sad! Now she's gonna cause memory leaks" << std::endl;
            for (;;) {
                int* ptr = new int[10000000];
                int* other = new int[10000000];
                ptr = other;
                std::cout << "Thinking..." << std::endl;
            }

            }
        }
    }


