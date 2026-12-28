#include "ofApp.h"

//--------------------------------------------------------------
void ofApp::setup(){
    /*pos.x = ofRandom(ofGetWidth());
    pos.y = ofRandom(ofGetHeight());

    vel.x = ofRandom(-5, 5);
    vel.y = ofRandom(-5, 5);*/

    //radius = 50;

    for (int i = 0; i < 100; i++){
        fastBall[i].setup(ofVec2f(ofRandom(0, ofGetWidth()),ofRandom(0, ofGetHeight())), ofVec2f(ofRandom(-5, 5), ofRandom(-5, 5)), ofRandom(10, 40));
    }   
}

//--------------------------------------------------------------
void ofApp::update(){
    ofSetFrameRate(30);

    /*pos += vel;

    if (pos.x <= 0 || pos.x >= ofGetWidth()){
        vel.x *= -1;
    }

    if (pos.y <= 0 || pos.y >= ofGetHeight()){
        vel.y *= -1;
    }*/

    for (int i = 0; i < 100; i++){
        fastBall[i].update();
    }
}

//--------------------------------------------------------------
void ofApp::draw(){
    //ofDrawCircle(pos.x, pos.y, 50);

    /*for (int i = 0; i <= ofGetWidth()/5; i++){
        for (int j = 0; j <= ofGetHeight()/5; j++){
            int x = i * 5;
            int y = j * 5;

            if (abs(x - ofGetMouseX()) >= 20 || abs(y - ofGetMouseY()) >= 20){
                ofDrawCircle(x, y, ofRandom(0, 3));
            }
        }
    }

    ofSetColor(0, 0, 0);
    ofDrawCircle(ofGetMouseX(), ofGetMouseY(), radius);*/
    for (int i = 0; i < 100; i++){
        fastBall[i].draw();
    }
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
