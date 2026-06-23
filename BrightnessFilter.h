#pragma once
#include "Filter.h"

class BrightnessFilter :public Filter
{
    int brt;
 
public:
    BrightnessFilter(int a) :Filter("Brightness"), brt{ a }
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
                yt.r = yt.r + brt;
                yt.g = yt.g + brt;
                yt.b = yt.b + brt;
                yt.clamp(gt.getmax());
            }
        }

    }





};

