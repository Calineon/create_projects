#include <iostream>
#include <string>
using namespace std;

int main()
{
    int  space[3][3] = {
        {0,1,2},
        {1,2,3},
        {2,3,4}
    };

    std::string new_space[3][3];
    std::cin >> new_space[0][0];
    std::cin >> new_space[1][2];


    for (int i = 0; i < 3; i++) {
        std::cout << "+----+" << "\n";
        for (int j = 0; j < 3; j++) {
            std::cout << space[i][j] << new_space[i][j] << "|";
        }
        std::cout << "\n";
    }
    std::cout << std::endl;

    return 0;
}

