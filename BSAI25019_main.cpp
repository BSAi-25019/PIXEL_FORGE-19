#include"PipeLine.h"
#include"FilterFactory.h"

int main()
{
	Pipeline p;
	p.addFilter(FilterFactory::create("blur"));
	/*p.addFilter(FilterFactory::create("sharpen"));*/
	Image img;
	img.load("Test.ppm");
	p.execute(img);
	img.save("file.ppm");




	return 0;
}