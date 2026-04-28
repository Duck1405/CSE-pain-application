#ifndef TOOLBAR_H
#define TOOLBAR_H


#include <bobcat_ui/all.h>
#include <bobcat_ui/bobcat_ui.h>
#include <bobcat_ui/group.h>
#include "Enums.h"

class Toolbar : public bobcat::Group {
    bobcat::Image* pencil;
    bobcat::Image* eraser;
    bobcat::Image* circle;
    bobcat::Image* triangle;
    bobcat::Image* rectangle;
    bobcat::Image* polygon;
    bobcat::Image* clear;
    bobcat::Image* undo;
    bobcat::Image* redo;
    bobcat::Image* mouse;
    bobcat::Image* plus;
    bobcat::Image* minus;
    bobcat::Image* frontTOback;
    bobcat::Image* backTOfront;
    
    TOOL tool;
    ACTION action;
    
    void deselectAllTools();
    void selectedTool();
    void onClick(bobcat::Widget* sender);

public:
    Toolbar(int x, int y, int w, int h);
    
    TOOL getTool(); //const??
    ACTION getAction(); // const??

        
    
    
};




#endif

