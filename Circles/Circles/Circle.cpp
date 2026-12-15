#include "Circle.h"
#include <cstdlib>
#include "Framework.h"
circle::circle() {}
void circle::CreateCircle(){
	int radius = rand() % 10 + 2;
	x = rand() % (800 - radius * 2);
	y = rand() % (600 - radius * 2);
	z = rand() % 30;
	xDir = rand() % 10;
	yDir = rand() % 10;
	Colour = (rand() % 200) + 55;
	red = rand() % 255;
	green = rand() % 255;
	blue = rand() % 255;
}
int circle::GetAlpha() {
	return Colour;
}
int circle::GetRed() {
	return red;
}
int circle::GetGreen() {
	return green;
}
int circle::GetBlue() {
	return blue;
}
void circle::draw()
{
	ChangeColour(GetRed(), GetGreen(), GetBlue(), GetAlpha());
	DrawCircle(x, y, z);
}
bool circle::Update()
{
	bool EdgeHit = false;

	x = x + xDir;
	y = y + yDir;

	if (rand() % 100 == 0)
	{
		xDir = -xDir;
		yDir = -yDir;
	}
	if (y > 560)
	{
		yDir = -yDir;
		EdgeHit = true;
	}
	else if (y < 0)
	{
		yDir = -yDir;
		EdgeHit = true;
	}

	if (x > 760)
	{
		xDir = -xDir;
		EdgeHit = true;
	}
	else if (x < 0)
	{
		xDir = -xDir;
		EdgeHit = true;
	}

	if (IsButtonPressed(EButton::eLeft))
	{
		int MouseX;
		int MouseY;
		GetMousePosition(MouseX, MouseY);

		xDir = (MouseX - x);
		yDir = (MouseY - y);
	}
	else if (xDir == 0 && yDir == 0)
	{
		xDir = rand() % 10;
		yDir = rand() % 10;
	}
	return EdgeHit;
}

shape::shape() {}
