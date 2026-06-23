#pragma once
#include"Filter.h"
#include"BlurFilter.h"
#include"BrightnessFilter.h"
#include"GrayscaleFilter.h"
#include"InvertFilter.h"
#include"SharpenFilter.h"

class FilterFactory 
{

public:

	static Filter* create(string type);
	

};

// Client code



