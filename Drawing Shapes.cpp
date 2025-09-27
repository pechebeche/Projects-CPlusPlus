// Name: Peach Reneau
// File Name: Drawing Shapes.cpp
// Date: 4 March, 2025
// Project Description: Creates a rectangle in PPM format.

#include <iostream>;
#include <fstream>;
using namespace std;

#define IMGHEIGHT 256
#define IMGWIDTH 768
#define WHITE 15

int getParameters(int&, int&, int&, int&, int[]);
int fillRectangle(int, int, int, int, int[], int[][IMGWIDTH]);
int writeToPPM(int[][IMGWIDTH]);


int main() {
	int coordX = 0;
	int coordY = 0;
	int rectHeight = 0;
	int rectWidth = 0;
	int color[3] = { 0 };
	int rectangle[IMGHEIGHT][IMGWIDTH] = { 0 };

	getParameters(coordX, coordY, rectHeight, rectWidth, color);
	fillRectangle(coordX, coordY, rectHeight, rectWidth, color, rectangle);
	writeToPPM(rectangle);
	return 0;
}

int getParameters(int& x, int& y, int& h, int& w, int RGB[]) {
	cout << "Enter the x and y coordinates of the upper left corner: ";
	cin >> x >> y;
	while (x > 256 || x < 0 || y > 256 || y < 0) {
		cout << "This is out of bounds. Both the X and Y coordinate must be between 0 and 256. Please re-input the x and y coordinates of the"
			<< " upper left corner: ";
		cin >> x >> y;
	}
	cout << "Enter the height and width (in pixels): ";
	cin >> h >> w;
	cout << "Input the RGB color code (1-15): ";
	cin >> RGB[0] >> RGB[1] >> RGB[2];
	return 0;

}

int fillRectangle(int x, int y, int height, int width, int RGB[], int image[][IMGWIDTH]) {

	for (int i = 0; i < IMGHEIGHT; i++) {
		for (int j = 0; j < IMGWIDTH; j += 3) {
			image[i][j] = WHITE;
			image[i][j + 1] = WHITE;
			image[i][j + 2] = WHITE;
		}
	}
	for (int i = IMGHEIGHT - 1 - y; i < IMGHEIGHT - 1 - y + height; i++) {
		for (int j = x*3; j < x + width*3; j += 3) {
			if (i < IMGHEIGHT && j < IMGWIDTH) {
				image[i][j] = RGB[0];
				image[i][j + 1] = RGB[1];
				image[i][j + 2] = RGB[2];
			}
		}
	}
	return 0;

}

int writeToPPM(int image[][IMGWIDTH]) {

	ofstream rect("rectangle.ppm");

	rect << "P3" << endl << "256 256" << endl << "15" << endl;

	for (int i = 0; i < IMGHEIGHT; i++) {
		for (int j = 0; j < IMGWIDTH; j++)
			rect << image[i][j] << " ";
		rect << endl;
	}

	rect.close();
	return 0;
}