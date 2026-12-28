#include "ofApp.h"

//--------------------------------------------------------------
void ofApp::setup(){
    xBut = 300;
    yBut = 300;
    wBut = 40;
    hBut = 20;
    state = false, leftSide = false;
    rect = ofRectangle(xBut, yBut, wBut, hBut);

    ofSetBackgroundColor(255, 255, 255);
}

//--------------------------------------------------------------
void ofApp::update(){
    //(mouseX < ofGetWidth() / 2) ? leftSide = true : leftSide = false;
    ofSetFrameRate(24);
}

//--------------------------------------------------------------
void ofApp::draw(){
    //ofBackground(ofMap(ofGetMouseY(), 0, ofGetHeight(), 0, 255), ofMap(ofGetMouseX(), 0, ofGetWidth(), 0, 255), 0);

    /*ofDrawCircle(200, ofMap(sin(ofGetElapsedTimeMillis()*0.005), -1, 1,100, ofGetHeight() -100), 150);

    ofDrawCircle(500, ofRandom(100, ofGetHeight()-100), 150);

    ofDrawCircle(800, ofMap(ofNoise(ofGetElapsedTimef()), 0, 1, 100, ofGetHeight()-100), 100);*/

    //leftSide ? ofSetBackgroundColor(0,0,255) : ofSetBackgroundColor(255,0,0);

    /*if (state) {
        ofSetColor(255, 255, 255);
        ofDrawRectRounded(rect, 5);
        ofSetBackgroundColor(245, 200, 0);
        ofSetColor(0, 0, 0);
        ofDrawBitmapString("on", 301, 310);
    } else {
        ofSetColor(0, 0, 0);
        ofDrawRectRounded(rect, 5);
        ofSetBackgroundColor(240, 0, 200);
        ofSetColor(255, 255, 255);
        ofDrawBitmapString("off", 301, 310);
    }*/

    ofSetColor(255, 200, 0);
    drawCenterLines();

    ofSetColor(255, 0, 0);
    drawLines(ofGetWidth()/2, 0);
    drawLines(ofGetWidth()/2, ofGetHeight());
    drawLines(0, ofGetHeight()/2);
    drawLines(ofGetWidth(), ofGetHeight()/2);

    ofSetColor(0, 0, 255);
    drawLines(ofGetWidth(), 0);
    drawLines(ofGetWidth(), ofGetHeight());
    drawLines(0, ofGetHeight());
    drawLines(ofGetWidth(), ofGetHeight());
}

//--------------------------------------------------------------
void ofApp::keyPressed(int key){

}

//--------------------------------------------------------------
void ofApp::keyReleased(int key){

}

//--------------------------------------------------------------
void ofApp::mouseMoved(int x, int y ){

}

//--------------------------------------------------------------
void ofApp::mouseDragged(int x, int y, int button){

}

//--------------------------------------------------------------
void ofApp::mousePressed(int x, int y, int button){

}

//--------------------------------------------------------------
void ofApp::mouseReleased(int x, int y, int button){
    /*if (xBut <= x && x <= xBut+wBut && yBut <= y && y <= yBut+hBut && button == OF_MOUSE_BUTTON_LEFT) {
        (state) ? state = false : state = true;
    }*/
}

//--------------------------------------------------------------
void ofApp::mouseEntered(int x, int y){

}

//--------------------------------------------------------------
void ofApp::mouseExited(int x, int y){

}

//--------------------------------------------------------------
void ofApp::windowResized(int w, int h){

}

//--------------------------------------------------------------
void ofApp::gotMessage(ofMessage msg){

}

//--------------------------------------------------------------
void ofApp::dragEvent(ofDragInfo dragInfo){ 

}


void ofApp::drawCross(int x, int y, int size){
    ofSetRectMode(OF_RECTMODE_CENTER);

    ofDrawRectangle(x, y, size, size/10);

    ofDrawRectangle(x, y, size/10, size);
}

void ofApp::drawLines(int origX, int origY){
    int max = ofRandom(10);
    for (int i = 0; i < max; i++){
        drawLine(origX, origY);
    }
}

void ofApp::drawCenterLines(){
    int max = ofRandom(10);
    for (int i = 0; i < max; i++){
        drawLine(ofGetWidth()/2, ofGetHeight()/2);
    }
}

void ofApp::drawLine(int x, int y){
    array<int, 2> point = randomPoint();
    ofDrawLine(x, y, point[0], point[1]);
}

array<int, 2> ofApp::randomPoint(){
    return {(int)ofRandom(ofGetWidth()), (int)ofRandom(ofGetHeight())};
}