#include "FilterFactory.h"


  Filter* FilterFactory::create(string type)
{

	
	if (type == "Brightness" || type == "brightness")
	{ 
		int gt;
		cout << "\n\nEnter Your Desired Brightness ! OR Type 1 for Default..\n---> ";
		cin >> gt;
		cout << endl;
		if (gt == 1)
			gt = 50;

	  return new BrightnessFilter(gt);
    }

	if (type == "Blur" || type == "blur") 
	{
		return new BlurFilter();
	}

	if (type == "Sharpen" || type == "sharpen")
	{
		return new SharpenFilter();
	}

	if (type == "Invert" || type == "invert") 
	{
		return new InvertFilter();
	}

	if (type == "Grayscale" || type == "grayscale") 
	{
		return new GrayscaleFilter();
	}

	try
	{
		throw("ERROR AT ITS PEAK <--> NON NEGOTIABLE ACTION CAUGHT !\n");
	}
	catch (const char* gt)
	{
		cout << gt;
	}

	return nullptr;

}

