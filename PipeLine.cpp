#include "PipeLine.h"

void Pipeline::addFilter(Filter* gt)
{
	pl.push_back(gt);
}

void Pipeline::execute(Image& gt)
{
	for (int i = 0;i < pl.size();i++)
	{
		pl[i]->apply(gt);
		cout << "Applying: " << pl[i]->getname() << endl;
	}
}