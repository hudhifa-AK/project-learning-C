#pragma once
#include "ControlPanel.h"

class WallMountedPanel : public ControlPanel {//Point 1: Child class
    private:

    int brackets; //Point 2: private. Public and protected in base class.

    protected:

    public:

    WallMountedPanel(int W, int H, int D, panelType T, int B);

    WallMountedPanel& operator=(const WallMountedPanel& source);

    friend void addBrackets(WallMountedPanel& panel, int extra);//Point 11: friend function implemented

    void panelTag() const;

    void displayDimentions() const override;//Point 3: override abstact method.

};