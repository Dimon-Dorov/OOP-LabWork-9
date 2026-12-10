#include "GeomFigure.h"
#include <iostream>
#include <cmath>
using namespace std;

GeomFigure::GeomFigure(double x, double y, double ang, double sc): centerX(x), centerY(y), angle(ang), scale(sc > 0 ? sc : 1.0), visible(false)
{
}

GeomFigure::~GeomFigure()
{
}

void GeomFigure::rotate(double deltaAngle)
{
	angle = fmod(angle + deltaAngle, 360.0);
	if (angle < 0) angle = angle + 360.0;
	cout << "Фігуру повернуто на " << deltaAngle << " град, поточний кут: " << angle << " град.\n";
	if (visible) show();
}

void GeomFigure::move(double dx, double dy)
{
	centerX = centerX + dx;
	centerY = centerY + dy;
	cout << "Фігуру пересунуто на вектор (" << dx << ", " << dy << "), новий центр: ("<< centerX << ", " << centerY << ").\n";
	if (visible) show();
}

void GeomFigure::setScale(double newScale)
{
	if (newScale > 0) {
		scale = newScale;
		cout << "Встановлено новий масштабний фактор: " << scale << "\n";
		if (visible) show();
	}
	else {
		cout << "Помилка: масштабний фактор має бути більшим за 0!\n";
	}
}

double GeomFigure::getX() const
{
	return centerX;
}

double GeomFigure::getY() const
{
	return centerY;
}

double GeomFigure::getAngle() const
{
	return angle;
}

double GeomFigure::getScale() const
{
	return scale;
}

bool GeomFigure::isVisible() const
{
	return visible;
}
