#pragma once

class GeomFigure
{
protected:
	double centerX;
	double centerY;
	double angle;
	double scale;
	bool visible;

public:
	GeomFigure(double x = 0.0, double y = 0.0, double ang = 0.0, double sc = 1.0);
	virtual ~GeomFigure();

	virtual void show() = 0;
	virtual void hide() = 0;

	virtual void rotate(double deltaAngle);
	virtual void move(double dx, double dy);
	virtual void setScale(double newScale);

	double getX() const;
	double getY() const;
	double getAngle() const;
	double getScale() const;
	bool isVisible() const;
};