#pragma once
#include "Filter.h"

class GrayscaleFilter :
    public Filter
{

public:
    GrayscaleFilter() :Filter("Grayscale")
    {
       
    }
    void apply (Image& gt)override
    {
        int krt = gt.getHeight(), kwt = gt.getWidth();

        for (int i = 0;i < krt;i++)
        {
            for (int j = 0;j < kwt;j++)
            {
                Pixel& yt = gt.getPixel(i, j);
                int avg = (yt.r + yt.g + yt.b) / 3;
                yt.r = avg; yt.g = avg; yt.b = avg;
                yt.clamp(gt.getmax());
            }
        }
    }






};

