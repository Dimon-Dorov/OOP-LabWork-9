#include "Rectangle.h"
#include <iostream>
using namespace std;

Rectangle::Rectangle(double x, double y, double w, double h, double ang, double sc): GeomFigure(x, y, ang, sc)
{
    if (!setSides(w, h)) {
        width = 10.0;
        height = 5.0;
    }
}

bool Rectangle::setSides(double w, double h)
{
    if (w > 0 && h > 0) {
        width = w;
        height = h;
        return true;
    }
    cout << "Неправильні розміри сторін прямокутника!\n";
    return false;
}

double Rectangle::getWidth() const
{
    return width;
}

double Rectangle::getHeight() const
{
    return height;
}

void Rectangle::show()
{
    visible = true;
    cout << "Відображено прямокутник:\n" << "Центр: (" << centerX << ", " << centerY << ")\n"
        << "Розмір (" << scale << "): " << width * scale << " x " << height * scale << "\n"
        << "Кут повороту: " << angle << " град.\n";
}

void Rectangle::hide()
{
    if (visible) {
        visible = false;
        cout << "Зображення прямокутника знищено\n";
    }
    else {
        cout << "Прямокутник вже знищено\n";
    }
}
