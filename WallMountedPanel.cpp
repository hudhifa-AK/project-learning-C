#include "WallMountedPanel.h"
#include <iostream>
using namespace std;

WallMountedPanel::WallMountedPanel(int W, int H, int D, panelType T, int B)
: ControlPanel(W, H, D, T), brackets(B){

}

WallMountedPanel& WallMountedPanel::operator=(const WallMountedPanel& source){//Point 15
    if (this !=&source){
        panelWidth=source.panelWidth;
        panelDepth=source.panelDepth;
        panelHeight=source.panelHeight;
        type=source.type;
        brackets=source.brackets;
    }
    return *this;
}

void addBrackets(WallMountedPanel& panel, int extra){//Point 11: friend function will be used to access private variable "brackets"
    panel.brackets +=extra;
}

void WallMountedPanel::panelTag() const{
cout << "-Wall Mounted Panel Tag-" << endl;
}

void WallMountedPanel::displayDimentions() const{
    ControlPanel::displayDimentions();
    cout << "-- this panel has this number of brackets: " << brackets << endl;
}


