#include "PicReader.h" 
#include <iostream> 
#include <fstream> 
#include <vector>

PicReader::CoordinateOutOfRangeException::CoordinateOutOfRangeException(int val) : coordValue(val) {}

int PicReader::CoordinateOutOfRangeException::getCoordValue() const {
	return coordValue;
}
	PicReader::ColorVectorOutOfRangeException:: ColorVectorOutOfRangeException(int val)
		: colorValue(val) {}

int PicReader::ColorVectorOutOfRangeException::getColorValue() const {
		return colorValue;
	}
	
	std:: vector<Pixel> PicReader::readPic(const std::string & fileName) {
		std:: vector<Pixel> pixels;
		std:: ifstream file("colors.txt");
		int x, y, r, g, b;
		char img;
		while (file >> x >> y >> r >> g >> b >> img) {
			try {
				if (x < 0 || y < 0)
					throw CoordinateOutOfRangeException(x < 0 ? x : y);
				if (r < 0 || r > 255)
					throw ColorVectorOutOfRangeException(r);
				if (g < 0 || g > 255)
					throw ColorVectorOutOfRangeException(g);
				if (b < 0 || b > 255)
					throw ColorVectorOutOfRangeException(b);
			}
			catch (CoordinateOutOfRangeException& e) {
				std::cout << "CoordinateOutOfRangeException: Value = " << e.getCoordValue() << endl;
				continue;
			}
			catch (ColorVectorOutOfRangeException& e) {
				int val = e.getColorValue();
				std::cout << "ColorVectorOutOfRangeException: Value = " << val;
				if (val < 0) {
					std::cout << " -> Clamped to 0\n";
					if (val == r) r = 0;
					if (val == g) g = 0;
					if (val == b) b = 0;
				}
				else {
					std:: cout << " -> Clamped to 255\n";
					if (val == r) r = 255;
					if (val == g) g = 255;
					if (val == b) b = 255;
				}
			}
			pixels.push_back(Pixel(x, y, r, g, b, img));
		}
		file.close();
		return pixels;
	}
