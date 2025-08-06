#include "Pixel.h"
Pixel::Pixel(int x, int y, int r, int g, int b, char i)
	: X(x), Y(y), red(r), green(g), blue(b), img(i) {
}
void Pixel::setX(int x) {
	X = x;
}
void Pixel::setY(int y) {
	Y = y;
}
void Pixel::setRed(int r) {
	red = r;
}
void Pixel::setGreen(int g) {
	green = g;
}
void Pixel::setBlue(int b) {
	blue = b;
}
void Pixel::setImg(char i) {
	img = i;
}
int Pixel::getX() const {
	return X;
}
int Pixel::getY() const {
	return Y;
}
int Pixel::getRed() const {
	return red;
}
int Pixel::getGreen() const {
	return green;
}
int Pixel::getBlue() const {
	return blue;
}
char Pixel::getImg() const {
	return img;
}
std::ostream& operator<<(std::ostream& os, const Pixel& pixel)
{
	os << pixel.img;
	return os;
}
