#pragma once
#include "Filter.h"
class InvertFilter :
    public Filter
{


public:
    InvertFilter() :Filter("Invert")
    {

    }
    void apply(Image& gt)override
    {
        int krt = gt.getHeight(), kwt = gt.getWidth();

        for (int i = 0;i < krt;i++)
        {
            for (int j = 0;j < kwt;j++)
            {
                Pixel& yt = gt.getPixel(i, j);
                yt.r = 255 - yt.r;
                yt.g = 255 - yt.g;
                yt.b = 255 - yt.b;
                yt.clamp(gt.getmax());
            }
        }
    }
};

