#include "Image.h"

void Image::load(string filename) {
	ifstream file(filename);
	string magic;
	try
	{
		file >> magic;
		if (magic != "P3")
			throw("ERROR WRONG FILE ! <<<-----");
		
	}
	catch (const char* msg)
	{
		cout << msg << " " << "Program Ended !.";
		exit(0);
	}
	 // reads "P3"
	file >> ww >> rr; // reads dimensions
	file >> max; // reads 255 (we ignore this )
	// Allocate the 2D array
	P = new Pixel * [rr];
	for (int r = 0; r < rr; r++) 
	{
		P[r] = new Pixel[ww];
		for (int c = 0; c < ww; c++) 
		{
			file >> P[r][c].r >> P[r][c].g >> P[r][c].b;
		}
	}
	cout << "Loading " << filename <<" ..." << endl;
	file.close();
}


// SAVING : writes your 2D pixel array back to a . ppm file
void Image::save(string filename)
{
	ofstream file(filename);
	file << "P3" << endl;
	file << ww << " " << rr << endl;
	file << max << endl;
	for (int r = 0; r < rr; r++) 
	{
		for (int c = 0; c < ww; c++)
		{
			file << P[r][c].r << " " << P[r][c].g << " "
				<< P[r][c].b << " ";
		}
		file << endl;
	}
	cout << "Saving to " << filename <<" ..." << endl;
	file.close();
}


Image Image::operator= (const Image& gt)
{
	if (this == &gt)
		return *this;

	if (this->P)
	{
		for (int r = 0; r < rr; r++)
		{
			delete[]this->P[r];
		}
		delete[] this->P;
		this->P = nullptr;
	}


	this->rr = gt.rr;
	this->ww = gt.ww;
	this->max = gt.max;
	this->P = new Pixel * [rr];
	for (int r = 0; r < rr; r++)
	{
		this->P[r] = new Pixel[ww];
		for (int c = 0; c < ww; c++)
		{
			P[r][c] = gt.P[r][c];
		}
	}
	return *this;

}

Image::Image(const Image& gt)
{
	this->rr = gt.rr;
	this->ww = gt.ww;
	this->max = gt.max;
	this->P = new Pixel * [rr];
	for (int r = 0; r < rr; r++)
	{
		this->P[r] = new Pixel[ww];
		for (int c = 0; c < ww; c++)
		{
			P[r][c] = gt.P[r][c];
		}
	}

}