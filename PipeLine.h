#pragma once
#include"Filter.h"


class Pipeline
{
	vector<Filter*> pl;

public:
	Pipeline()
	{

	}
	void addFilter(Filter* gt);
	void execute(Image& gt);
	~Pipeline()
	{
		for (int i = 0;i < pl.size();i++)
		{
			delete[]pl[i];
		}
	}


};

