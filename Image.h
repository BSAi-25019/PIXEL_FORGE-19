#pragma once
#include<iostream>
#include<vector>
#include<fstream>

using namespace std;


struct Pixel
{
	int r, g, b;
	void clamp(int fg)
	{
		if (r > fg)
		{
			r = fg;
		}
		if (g > fg)
		{	
			g = fg;
		}
		if (b > fg)
		{	
			b = fg;
		}
		if (r < 0)
		{		
			r = 0;
		}
		if (g < 0)
		{	
			g = 0;
		}
		if (b < 0)
		{
			b = 0;
		}
		

	}
};


class Image
{
	int rr, ww,max;
	Pixel** P;



public:
	Image()
	{
		rr = 0, ww = 0, max = 0;
		P = nullptr;
	}
	Image(int a, int q, Pixel** k,int f) :rr{ a }, ww{ q }, P{ k }
	{
		if (f > 255)
			max = 255;
		else
			max = f;
	}
	void load(string f);
	void save(string f);
	Pixel& getPixel(int r, int c) { return P[r][c]; }
	void setPixel(int r, int c, Pixel gt) 
	{
		gt.clamp(max);
		P[r][c] = gt;
	}
	int getWidth() { return ww; }
	int getHeight() { return rr; }
	Image operator= (const Image& gt);
	Image(const Image& i);
	int getmax()
	{
		return max;
	}
	~Image()
	{
		for (int r = 0; r <rr ; r++)
		{
			delete[]P[r];
		}
		delete[] P;
	}
  

};

