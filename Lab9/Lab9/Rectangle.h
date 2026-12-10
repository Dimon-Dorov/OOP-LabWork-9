#pragma once
#include "GeomFigure.h"
class Rectangle: public GeomFigure
{
private:
	double width;
	double height;

public:
	Rectangle(double x = 0.0, double y = 0.0, double w = 10.0, double h = 5.0, double ang = 0.0, double sc = 1.0);

	bool setSides(double w, double h);
	double getWidth() const;
	double getHeight() const;
	void show() override;
	void hide() override;
};

