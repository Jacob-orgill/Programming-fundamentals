/*
	Start shape drawing file
*/

#include <iostream>
#include "Framework.h"
#include <vector>
#include "Circle.h"



// Variables with global scope - do not rename them, feel free to change values though

// Screen dimensions
int gScreenWidth{ 800 };
int gScreenHeight{ 600 };

// Delay to slow things down
int gTimeDelayMS{ 10 };

using namespace std;

int main()
{
	vector<circle> circles;
	cout << "Hello circles" << endl;
	srand(time(0));
	circle FirstCircle;
	FirstCircle.CreateCircle();
	circles.push_back(FirstCircle);
	while (UpdateFramework())
	{
		// Draws a circle at 100,200 with radius 20
		int currentCount = circles.size();
		for (int i = 0; i < currentCount; i++)
		{
			if (circles[i].Update() == true)
			{
				circle spawningCircle;
				spawningCircle.CreateCircle();
				circles.push_back(spawningCircle);
			}
			circles[i].draw();
		}

		if (IsButtonPressed(EButton::eRight))
		{
			circle newCircle;
			newCircle.CreateCircle();
			circles.push_back(newCircle);
		}

	}
	cout << "Bye bye" << endl;
	return 0;
}
