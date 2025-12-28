#pragma once
#include "Point.h"

class Key {
    Point p;
    bool collected = false; // tracks if player picked it up
    int color = GOLD;

public:
    Key() {}
    Key(const Point& point) : p(point) {}

    const Point& getPosition() const { return p; }//return position of key
    void collect() { collected = true; }   // change key to collected
    void drop() { collected = false; }     // change key to not collected
    bool isCollected() const { return collected; } // return if key collected
   
    void draw() const;

    //set xy coords of the key after disposing
    void setPointKey(Point newpoint);

};
