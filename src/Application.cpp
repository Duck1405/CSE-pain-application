#include <Application.h>

using namespace bobcat;
using namespace std;


Application::Application() {
    window = new Window(25, 75, 800, 600, "Pain Application");

    canvas = new Canvas(75, 25, 700, 500);

    window->show();
}