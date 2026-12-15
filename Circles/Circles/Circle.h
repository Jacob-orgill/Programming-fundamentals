#pragma once

class circle
{
public:
	circle();
	void CreateCircle();
	bool Update();
	void draw();
	int GetAlpha();
	int GetRed();
	int GetGreen();
	int GetBlue();
private:
	int Colour = 0;
	int red = 0;
	int green = 0;
	int blue = 0;
	int x;
	int y;
	int z;
	int xDir;
	int yDir;
};
class shape 
{
protected:
	shape();
	void CreateShape();
	bool NowUpdate();
	void NowDraw();
	struct Coordinate {
		int x;
		int y;
	};
	int Z;
	int Alpha = 0;
	int Red = 0;
	int Green = 0;
	int Blue = 0;
	int XDir;
	int YDir;
};
