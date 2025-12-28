#pragma once

#include "Point.h"

class Spring {
    Point* cells;        // מערך דינמי
    int length;
    int compressed = 0;
    Direction dir;

public:
    Spring() {};
    Spring(Point start, Direction d, int len);
    ~Spring();


    // אין העתקה כדי למנוע בעיות new[]
    /*Spring(const Spring&) = delete;
    Spring& operator=(const Spring&) = delete;*/

    void draw() const;
    void compress();
    void reset();

    int releaseSpeed() const;
    int releaseDuration() const;
    Point getEndPosition() const;
    Point getHeadPosition() const;

    Direction getDirection() const;

    int getLenSpring() const{ return length; };
    int getCompressedSpring() const{ return compressed; };
    int getReminedSpring()const { return length-compressed; };
    Point* getCellsSpring()const{ return cells; }


    //-------------------
    Spring(const Spring& other);
    Spring& operator=(const Spring& other);
};

