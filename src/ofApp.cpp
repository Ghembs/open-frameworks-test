#include "ofApp.h"

//--------------------------------------------------------------
void ofApp::setup(){
    ofSetBackgroundColor(0,0,0);
}

//--------------------------------------------------------------
void ofApp::update(){

    porchiddii = mouseX;
}

//--------------------------------------------------------------
void ofApp::draw(){
    cout << porchiddii << endl;
    // G
    ofSetColor(120, 160, 160);
    ofDrawCircle(250, 300, 150);

    ofSetColor(0,0,0);
    ofDrawCircle(250, 300, 130);

    ofDrawRectangle(350, 250, 70, 80);
    ofSetColor(120, 160, 160);
    ofDrawRectangle(330, 300, 65, 20);

    // H
    ofDrawRectangle(440, 150, 20, 450);
    ofDrawRectangle(470, 300, 70, 20);
    ofDrawRectangle(520, 150, 20, 450);

    // E
    ofSetColor(120, 160, 160);
    ofDrawCircle(730, 300, 150);

    ofSetColor(0,0,0);
    ofDrawCircle(730, 300, 130);

    ofDrawRectangle(800, 170, 100, 280);
    ofSetColor(120, 160, 160);
    ofDrawRectangle(610, 300, 200, 20);

    // M
    ofDrawRectangle(850, 240, 20, 360);
    ofDrawTriangle(850, 240, 990, 240, 920, 300);
    ofSetColor(0,0,0);
    ofDrawTriangle(870, 240, 970, 240, 920, 280);
    ofDrawRectangle(870, 240, 10, 40);
    ofSetColor(120, 160, 160);
    ofDrawRectangle(970, 240, 20, 360);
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
