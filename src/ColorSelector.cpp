#include "ColorSelector.h"

#include <bobcat_ui/button.h>

#include <FL/Enumerations.H> //idk the bobcat ui lib for this
#include <FL/Fl_Group.H> //idk the bobcat ui lib for this
#include <FL/Fl_Button.H> //idk the bobcat ui lib for this
#include <FL/Fl_Slider.H> //idk the bobcat ui lib for this
#include <FL/Fl_Box.H> //idk the bobcat ui lib for this

using namespace bobcat;


void ColorSelector::deselectAllColors(){
    red->label("");
    orange->label("");
    magenta->label("");
    cyan->label("");
    white->label("");
    black->label("");
    violet->label("");
    indigo->label("");
    blue->label("");
    green->label("");
    yellow->label("");
    colorButton->label("RGB");
    
}

