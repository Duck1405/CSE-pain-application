#include "ColorSelector.h"

#include <bobcat_ui/button.h>

#include <FL/Enumerations.H> //idk the bobcat ui lib for this
#include <FL/Fl_Group.H> //idk the bobcat ui lib for this
#include <FL/Fl_Button.H> //idk the bobcat ui lib for this
#include <FL/Fl_Slider.H> //idk the bobcat ui lib for this
#include <FL/Fl_Box.H> //idk the bobcat ui lib for this
#include <FL/Fl_Widget.H> //idk the bobcat ui lib for this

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

ColorSelector::ColorSelector(int x, int y, int w, int h) : Group(x, y, w, h) {
    red = new Button(x, y, 50, 50, "");
    orange = new Button(x + 50, y, 50, 50, "");
    yellow = new Button(x + 100, y, 50, 50, "");
    green = new Button(x + 150, y, 50, 50, "");
    blue = new Button(x + 200, y, 50, 50, "");
    indigo = new Button(x + 250, y, 50, 50, "");
    violet = new Button(x + 300, y, 50, 50, "");
    cyan = new Button(x + 350, y, 50, 50, "");      
    magenta = new Button(x + 400, y, 50, 50, ""); 
    black = new Button(x + 450, y, 50, 50, "");
    white = new Button(x + 500, y, 50, 50, ""); 
    colorButton = new Button(x + 550, y, 50, 50, "RGB");   

    color = RGB;
    
    red->color(fl_rgb_color(255, 0, 0));
    red->labelcolor(FL_WHITE);

    orange->color(fl_rgb_color(255, 127, 0));
    orange->labelcolor(FL_WHITE);

    yellow->color(fl_rgb_color(255, 255, 0));
    yellow->labelcolor(FL_WHITE);

    green->color(fl_rgb_color(0, 255, 0));
    green->labelcolor(FL_WHITE);

    blue->color(fl_rgb_color(0, 0, 255));
    blue->labelcolor(FL_WHITE);

    indigo->color(fl_rgb_color(75, 0, 130));
    indigo->labelcolor(FL_WHITE);

    violet->color(fl_rgb_color(148, 0, 211));
    violet->labelcolor(FL_WHITE);

    black->color(fl_rgb_color(0, 0, 0));
    black->labelcolor(FL_WHITE);

    white->color(fl_rgb_color(255, 255, 255));
    white->labelcolor(FL_BLACK);

    cyan->color(fl_rgb_color(0, 255, 255)); 
    cyan->labelcolor(FL_BLACK);

    magenta->color(fl_rgb_color(255,0, 255)); 
    magenta->labelcolor(FL_WHITE);

    colorButton->color(fl_rgb_color(255, 255, 255));
    colorButton->labelcolor(FL_BLACK);

    selection_color();
    
    
}


// create window for rgb

// also make the callback for this windows
