#ifndef PIXEL_H
#define PIXEL_H 
#include <iostream>
class Pixel
{
private:
	int X;
	int Y;
	int red;
	int green;
	int blue;
	char img;
public:
	Pixel(int x, int y, int r, int g, int b, char i);
	void setX(int x);
	void setY(int y);
	void setRed(int r);
	void setGreen(int g);
	void setBlue(int b);
	void setImg(char i);
	int getX() const;
	int getY() const;
	int getRed() const;
	int getGreen() const;
	int getBlue() const;
	char getImg() const;
	friend std::ostream& operator<<(std::ostream& os, const Pixel& pixel);
}
#endif // PIXEL_
