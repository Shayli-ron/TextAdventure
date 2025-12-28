#pragma once

#include <iostream>
#include <windows.h>
#include <conio.h>
using std::cout, std::endl;

class WinScreen {
public:
    enum { MAX_X = 80, MAX_Y = 25 };

private:
    const char* screen[MAX_Y] = {
        "################################################################################",
        "#                                                                              #",
        "#                                                                              #",
        "#                                                                              #",
        "#                                                                              #",
        "#       ****                      ****  ***  ******      ****                  #",
        "#        ****                    ****   ***  *******     ****                  #",
        "#         ****        ***       ****         **** ***    ****                  #",
        "#          ****      *****     ****     ***  ****  ***   ****                  #",
        "#           ****    *******   ****      ***  ****   ***  ****                  #",
        "#            ****  ***   ********       ***  ****    *** ****                  #",
        "#              ******     ******        ***  ****     *******                  #",
        "#               ****       ****         ***  ****      ******                  #",
        "#                                                                              #",
        "#                                                                              #",
        "#                                                                              #",
        "#                                                                              #",
        "#                                                                              #",
        "#                                                                              #",
        "#                      Press 'B' to return...                                  #",
        "#                                                                              #",
        "#                                                                              #",
        "#                                                                              #",
        "#                                                                              #",
        "################################################################################"
    };

public:
    void draw() const {
        if (getGameColor())
        {
            setColor(GOLD);
        }
        for (int i = 0; i < MAX_Y; i++) {
            cout << screen[i] << endl;
        }
        setDefaultColor();

        while (true) {
            if (_kbhit()) {
                char key = _getch();
                if (key == 'B' || key == 'b') {
                    break;
                }
            }


        }
    }
};
