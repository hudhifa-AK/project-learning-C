#pragma once
class ControlPanel { //Point 1: this is the base class and there are two child classes that inherit from this.
    private:  
    
    protected:
    //Point 2: there are protected and public variables here. There are private variables in the child classes.
    int panelDepth; 

    public:
    
    enum class panelType{ //Point 18: integrted enum class, scoped enum
        Stainless,
        Mild
    };

    panelType type; 

    ControlPanel(int W, int H, int D, panelType T); //Point 18: integrted enum class
    
    int panelWidth;
    int panelHeight;

    void panelTag() const; //Point 12: non-virtual method
    
    virtual void displayDimentions() const = 0;//Point 3: this is abstract and will be overriden in child classes
};  //Point 12: virtual method