#ifndef PICREADER_H 
#define PICREADER_H
#include <vector>
#include <string>
#include "Pixel.h"
	class PicReader
	{
	public:
		class CoordinateOutOfRangeException {
		private:
			int coordValue;
		public:
			CoordinateOutOfRangeException(int val);
			int getCoordValue() const;
		};
		class ColorVectorOutOfRangeException {
		private:
			int colorValue;
		public:
			ColorVectorOutOfRangeException(int val);
			int getColorValue() const;
		};
		static std::vector<Pixel> readPic(const std::string& fileName);
	};
#endif // PICREADER 