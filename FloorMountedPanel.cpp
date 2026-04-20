#include "FloorMountedPanel.h"
#include <iostream>
using namespace std;

FloorMountedPanel::FloorMountedPanel(int W, int H, int D, panelType T, int P)
: ControlPanel(W, H, D, T), plinths(P){

}

FloorMountedPanel FloorMountedPanel::operator+(const FloorMountedPanel& other){
    int newWidth = panelWidth+other.panelWidth;
    return FloorMountedPanel(newWidth, panelHeight, panelDepth, type,  plinths);
}

void FloorMountedPanel::displayDimentions() const{
    ControlPanel::displayDimentions();
    cout << "-- this panel has this number of plinth pieces: " << plinths << endl;
}