#pragma once

#include "ofMain.h"

class ball
{
    public:
        ofVec2f pos;
        ofVec2f vel;
        float radius;

        ball();

        void setup(ofVec2f initialPos, ofVec2f initialVel, float rad);
        void update();
        void draw();
};