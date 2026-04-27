#ifndef COLOR_SELECTOR_H
#define COLOR_SELECTOR_H


#include <bobcat_ui/all.h>
#include "Color.h"
#include "Enums.h"

#include <FL/Fl_Group.H> //idk the bobcat ui lib for this
#include <FL/Fl_Button.H> //idk the bobcat ui lib for this
#include <FL/Fl_Slider.H> //idk the bobcat ui lib for this
#include <FL/Fl_Box.H> //idk the bobcat ui lib for this
#include <bobcat_ui/bobcat_ui.h>
#include <bobcat_ui/button.h>
#include <bobcat_ui/group.h>

class ColorSelector : public bobcat::Group {
    int R = 0;
    int G = 0;
    int B = 0;
    
    bobcat::Button* white;
    bobcat::Button* black;
    bobcat::Button* violet;
    bobcat::Button* indigo;
    bobcat::Button* blue;
    bobcat::Button* green;
    bobcat::Button* yellow;
    bobcat::Button* orange;
    bobcat::Button* red;
    bobcat::Button* cyan;
    bobcat::Button* magenta;
    bobcat::Button* colorButton;

    COLOR color;
    void deselectAllColors();
    void selectedColor();
    
    void onClick(bobcat::Widget* sender);
    
public:
    ColorSelector(int x, int y, int w, int h);    
    Color getColor(); //const??
    
};





#endif