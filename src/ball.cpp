#include "ball.h"

ball::ball(){
    
}

void ball::setup(ofVec2f initialPos, ofVec2f initialVel, float rad){
    pos = initialPos;
    vel = initialVel;
    radius = rad;
}

void ball::update(){
    pos += vel;

    if (pos.x <= 0 || pos.x >= ofGetWidth()){
        vel.x *= -1;
    }

    if (pos.y <= 0 || pos.y >= ofGetHeight()){
        vel.y *= -1;
    }
}

void ball::draw(){
    ofDrawCircle(pos.x, pos.y, radius);
}