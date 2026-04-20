#include "ControlPanel.h"
#include "WallMountedPanel.h"
#include "FloorMountedPanel.h"
#include <iostream>
#include <vector>
using namespace std;

FloorMountedPanel addRoof(FloorMountedPanel roof){
    roof.panelHeight+=200;
    return roof; //Point 9: pass-by-value we return the value of roof, original variable not changed 
}

void addBigPanel(FloorMountedPanel &extra){
    extra.panelWidth+=1200;//Point 9: pass-by-reference we use & to then pass the reference, original variable changed
}

int main() {

    vector<ControlPanel*> panels;//Point 19: vector storing objects
    panels.push_back(new WallMountedPanel(1000, 1400, 300, ControlPanel::panelType::Stainless, 4)); 
    panels.push_back(new FloorMountedPanel(1200, 2000, 400, ControlPanel::panelType::Mild, 4));
    //Point 5: dynamic memory is being allocated above with "new"
    for(ControlPanel *r : panels){
        r->displayDimentions();
        cout << endl;
        delete r; //Point 4 & 5: destructor delete r
    }

    FloorMountedPanel a(1200, 2000, 400, ControlPanel::panelType::Stainless, 4), b(600, 0, 0, ControlPanel::panelType::Stainless, 0);
    FloorMountedPanel c = a + b;
    c.displayDimentions();
    cout << endl; //Point 14: operator overloading

    FloorMountedPanel PanelWithRoof = addRoof(a);
    PanelWithRoof.displayDimentions();
    cout << endl;

    addBigPanel(a);
    a.displayDimentions();
    cout << endl;

    WallMountedPanel p1(300, 300, 150, ControlPanel::panelType::Stainless, 4);
    WallMountedPanel p2(700, 700, 250, ControlPanel::panelType::Mild, 4);
    WallMountedPanel p3(1000, 1400, 300, ControlPanel::panelType::Stainless, 4);    
    p1 = p2 = p3;//Point 15: assignment operator overloading
    p1.displayDimentions();
    p2.displayDimentions();
    p3.displayDimentions();
    cout << endl;

    WallMountedPanel panel(1000, 1400, 300, ControlPanel::panelType::Mild, 2);
    
    addBrackets(panel, 2);
    panel.displayDimentions();

    ControlPanel* f = new WallMountedPanel(1000, 1400, 300, ControlPanel::panelType::Mild, 4);

    f->displayDimentions();
    f->panelTag();//Point 12: because this is non-virtual, the output will be from the control panel and not from the child class

    delete f;//Point 4: destructor delete f

    return 0;
}