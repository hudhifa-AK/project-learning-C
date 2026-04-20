#pragma once
#include "ControlPanel.h"

class FloorMountedPanel : public ControlPanel { //Point 1: Inheritence: FloorMountedPanel IS-A ControlPanel
    private:  
    int plinths;

    protected:

    public:

    FloorMountedPanel(int W, int H, int D, panelType T, int P);
    FloorMountedPanel operator+(const FloorMountedPanel& other);
    void displayDimentions() const override;
};