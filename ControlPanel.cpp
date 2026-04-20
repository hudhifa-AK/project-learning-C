#include "ControlPanel.h"
#include <iostream>
using namespace std;

ControlPanel::ControlPanel(int W, int H, int D, panelType T)
: panelWidth(W), panelHeight(H), panelDepth(D), type(T) {

}

void ControlPanel::displayDimentions() const{
    cout << "Panel dimensions(W x H x D):" << panelWidth << " x " << panelHeight << " x " << panelDepth << endl;
    cout << "-- Panel is made of:" << (type == panelType::Stainless ? "Stainless Steel" : "Mild Steel") << endl;//Point 18: scoped enum sefety
}

void ControlPanel::panelTag() const{
    cout << "-Control Panel Tag-" << endl;
}

