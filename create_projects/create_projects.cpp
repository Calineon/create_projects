
#include <iostream>
int main()
{
    std::cout << "player_X";
    std::cout << "player_O";
    std::string board3x3[3][3];
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            std::cout <<board3x3[i][j]<<" ";
        }
        char player_X = ' ';
        char player_O = ' ';
        if (board3x3[0][0] == " ") {
            std::cin >> player_X;
        }
    }


    return 0;
}

