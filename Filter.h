#pragma once

#include"Image.h"

using namespace std;

class Filter
{
	string name;

public:
	Filter(string a) :name{ a }
	{

	}

	virtual void apply(Image& img )=0
	{

	}
	string getname(){ return name; }

	virtual ~Filter()
	{ 

	}
};

