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

void ColorSelector::selectedColor() {
    if (color == RED) {
        red->label("@+5square");
    }
    else if (color == ORANGE) {
        orange->label("@+5square");
    }
    else if (color == YELLOW) {
        yellow->label("@+5square");
    }
    else if (color == GREEN) {
        green->label("@+5square");
    }
    else if (color == BLUE) {
        blue->label("@+5square");
    }
    else if (color == INDIGO) {
        indigo->label("@+5square");
    }
    else if (color == VIOLET) {
        violet->label("@+5square");
    }
    else if (color == BLACK){
        black->label("@+5square");
    }
    else if(color == WHITE){
        white->label("@+5square");
    }
    else if (color == CYAN) { 
        cyan->label("@+5square");
    }
    else if (color == MAGENTA) { 
        magenta->label("@+5square"); 
    }
    //
    else if (color == RGB) {
        colorButton->label("@+5square");
    }
    //
}



void ColorSelector::onClick(bobcat::Widget* sender) {
    deselectAllColors();

    if (sender == red) {
        color = RED;
    }
    else if (sender == orange) {
        color = ORANGE;
    }
    else if (sender == yellow) {
        color = YELLOW;
    }
    else if (sender == green) {
        color = GREEN;
    }
    else if (sender == blue) {
        color = BLUE;
    }
    else if (sender == indigo) {
        color = INDIGO;
    }
    else if (sender == violet) {
        color = VIOLET;
    }else if (sender == black){
        color = BLACK;
    }else if (sender == white){
        color = WHITE;
    }else if (sender == cyan) { 
        color = CYAN; 
    }    
    else if (sender == magenta) {
     color = MAGENTA; 
    }  
    else if (sender == colorButton) {
        //put code here maybe create slider windows
    }
    
    selectedColor();
    redraw();
}



Color ColorSelector::getColor() { //const??
    if (color == RED) {
        return Color(255 / 255.0, 0 / 255.0, 0 / 255.0);
    }
    else if (color == ORANGE) {
        return Color(255 / 255.0, 127 / 255.0, 0 / 255.0);
    }
    else if (color == YELLOW) {
        return Color(255 / 255.0, 255 / 255.0, 0 / 255.0);
    }
    else if (color == GREEN) {
        return Color(0 / 255.0, 255 / 255.0, 0 / 255.0);
    }
    else if (color == BLUE) {
        return Color(0 / 255.0, 0 / 255.0, 255 / 255.0);
    }
    else if (color == INDIGO) {
        return Color(75 / 255.0, 0 / 255.0, 130 / 255.0);
    }
    else if (color == VIOLET) {
        return Color(148 / 255.0, 0 / 255.0, 211 / 255.0);
    }
    else if (color == BLACK) {
        return Color(0 / 255.0, 0 / 255.0, 0 / 255.0);
    }
    else if (color == WHITE) {
        return Color(255 / 255.0, 255 / 255.0, 255 / 255.0);
    }
    else if (color == CYAN) {
        return Color(  0/255.0 , 255/255.0 , 255/255.0 );   
    }
    else if (color == MAGENTA) {
        return Color(255/255.0 ,   0/255.0 , 255/255.0 ); 
    }
    else if (color == RGB) {
        return Color(R / 255.0, G / 255.0, B / 255.0);
    }
    else {
        return Color();
    }
}

