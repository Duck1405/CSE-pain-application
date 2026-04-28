#include "Toolbar.h"
#include "Enums.h"
#include <FL/Enumerations.H>
#include <bobcat_ui/bobcat_ui.h>
#include <bobcat_ui/image.h>


using namespace bobcat;
void Toolbar::deselectAllTools() {
    pencil->color(FL_BACKGROUND_COLOR);
    eraser->color(FL_BACKGROUND_COLOR);
    circle->color(FL_BACKGROUND_COLOR);
    triangle->color(FL_BACKGROUND_COLOR);
    rectangle->color(FL_BACKGROUND_COLOR);
    polygon->color(FL_BACKGROUND_COLOR);
    mouse->color(FL_BACKGROUND_COLOR);
    plus->color(FL_BACKGROUND_COLOR);
    minus->color(FL_BACKGROUND_COLOR);
    redo->color(FL_BACKGROUND_COLOR);
}

void Toolbar::selectedTool() {
    if (tool == PENCIL) {
        pencil->color(FL_WHITE);
    }
    else if (tool == ERASER) {
        eraser->color(FL_WHITE);
    }
    else if (tool == CIRCLE) {
        circle->color(FL_WHITE);
    }
    else if (tool == TRIANGLE) {
        triangle->color(FL_WHITE);
    }
    else if (tool == RECTANGLE) {
        rectangle->color(FL_WHITE);
    }
    else if (tool == POLYGON) {
        polygon->color(FL_WHITE);
    }
    else if(tool == MOUSE){
        mouse->color(FL_WHITE);
    }
}

void Toolbar::onClick(bobcat::Widget* sender) {
    
    action = NONE;
    
    if(sender == backTOfront){
        action = FRONT;
    }else if (sender == frontTOback) {
        action = BACK;} 
    else{
    
    deselectAllTools();
    if (sender == pencil) {
        tool = PENCIL;
    }
    else if (sender == eraser) {
        tool = ERASER;
    }
    else if (sender == circle) {
        tool = CIRCLE;
    }
    else if (sender == triangle) {
        tool = TRIANGLE;
    }
    else if (sender == rectangle) {
        tool = RECTANGLE;
    }
    else if (sender == polygon) {
        tool = POLYGON;
    }
    else if (sender == clear) {
        action = CLEAR;
    }
    else if (sender == undo) {
        action = UNDO;
    }else if(sender ==redo){
        action=REDO;
    }
    else if(sender == mouse){
        tool = MOUSE;
    }
    else if(sender == plus){
        action = PLUS;
    }
    else if(sender == minus){
        action = MINUS;
    }
    }

    selectedTool();
    redraw();
}
ACTION Toolbar::getAction() { //const??
    return action;
}
TOOL Toolbar::getTool() { //const??
    return tool;
}





Toolbar::Toolbar(int x, int y, int w, int h) : Group(x, y, w, h) {
    pencil = new Image(x, y, 50, 50, "./assets/pencil.png");
    eraser = new Image(x, y + 50, 50, 50, "./assets/eraser.png");
    circle = new Image(x, y + 100, 50, 50, "./assets/circle.png");
    triangle = new Image(x, y + 150, 50, 50, "./assets/triangle.png");
    rectangle = new Image(x, y + 200, 50, 50, "./assets/rectangle.png");
    polygon = new Image(x, y + 250, 50, 50, "./assets/polygon.png");
    clear = new Image(x, y + 300, 50, 50, "./assets/clear.png");
    undo = new Image(x, y + 350, 50, 50, "./assets/undo.png");
    redo = new Image(x,y+400,50,50,"./assets/redo.png");
    mouse = new Image(x, y + 450, 50, 50, "./assets/mouse.png");
    plus = new Image(x, y + 500, 50, 50, "./assets/plus.png");
    minus = new Image(x, y + 550, 50, 50, "./assets/minus.png");
    backTOfront=new Image(x,y+600,50,50,"./assets/bring-to-front.png");
    frontTOback=new Image(x,y+650,50,50,"./assets/send-to-back.png");



    tool = PENCIL;
    action = NONE;

    pencil->box(FL_BORDER_BOX);
    eraser->box(FL_BORDER_BOX);
    circle->box(FL_BORDER_BOX);
    triangle->box(FL_BORDER_BOX);
    rectangle->box(FL_BORDER_BOX);
    polygon->box(FL_BORDER_BOX);
    clear->box(FL_BORDER_BOX);
    undo->box(FL_BORDER_BOX);
    mouse->box(FL_BORDER_BOX);
    plus->box(FL_BORDER_BOX);
    minus->box(FL_BORDER_BOX);
    backTOfront->box(FL_BORDER_BOX);
    frontTOback->box(FL_BORDER_BOX);
    redo->box(FL_BORDER_BOX);
    selectedTool();

    ON_CLICK(pencil, Toolbar::onClick);
    ON_CLICK(eraser, Toolbar::onClick);
    ON_CLICK(circle, Toolbar::onClick);
    ON_CLICK(triangle, Toolbar::onClick);
    ON_CLICK(rectangle, Toolbar::onClick);
    ON_CLICK(polygon, Toolbar::onClick);
    ON_CLICK(clear, Toolbar::onClick);
    ON_CLICK(undo, Toolbar::onClick);
    ON_CLICK(redo,Toolbar::onClick);
    ON_CLICK(mouse, Toolbar::onClick);
    ON_CLICK(frontTOback, Toolbar::onClick);
    ON_CLICK(backTOfront, Toolbar::onClick);
    ON_CLICK(plus, Toolbar::onClick);
    ON_CLICK(minus, Toolbar::onClick);
}
