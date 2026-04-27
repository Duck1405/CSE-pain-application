#include "Color.h"

Color::Color() {
    r = 0.0;
    g = 0.0;
    b = 0.0;
}

Color::Color(float r, float g, float b){
    this->r = r;
    this->r = g;
    this->r = b;
}

float Color::getR() {
    return r;
}
float Color::getG() {
    return g;
}
float Color::getB() {
    return b;
}

