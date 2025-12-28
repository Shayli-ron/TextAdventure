#pragma once
#include <iostream>
#include "Room1.h"
#include "Room2.h"
#include "RoomFinal.h"
#include "Key.h"
#include "Door.h"
#include "Utils.h"
#include "Switch.h"
#include "Bomb.h"
#include "Riddle.h"
#include "Spring.h"

using std::cout, std::endl;

class Room {
    int currentRoomNumber = 1; // מספר החדר הנוכחי
    Room1 room1;
    Room2 room2;
    WinScreen lastRoom;
    

public:
    enum { MAX_X = 80, MAX_Y = 25 };

    Door* doors = nullptr;
    int numDoors = 0;

    Key* keys = nullptr;
    int numKeys = 0;

    Switch* switches = nullptr;
    int numSwitches = 0;

    Bomb* bombs = nullptr;
    int numBombs = 0;

    Riddle* riddles = nullptr;
    int numRiddle = 0;

    //----------------------spring--------
    Spring* springs = nullptr;
    int numSprings = 0;
    //-----------------------------------

    Room() {
        // להתחיל בחדר 1
        setRoom(1);
    }

    void drawSelectedRoom() const;
    char getCharAt(const Point& p) const;


    bool canMoveTo(const Point& p) const;
    bool nextMoveIsRiddle(const Point& p) const;

    void nextRoom(); // מעבר לחדר הבא

    bool isWall(const Point& p) const;
    void destroyWall(const Point& p);
    int getNumRoom() const { return currentRoomNumber;}

private:
    void setRoom(int roomNumber); // מעדכן דלתות ומפתחות
};
