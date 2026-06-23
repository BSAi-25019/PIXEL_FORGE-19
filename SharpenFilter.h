#pragma once
#include "Filter.h"
class SharpenFilter :
    public Filter
{


public:
    SharpenFilter() :Filter("Sharpen")
    {

    }
    void apply(Image& gt)override
    {
        Image ht = gt;
        int krt = gt.getHeight(), kwt = gt.getWidth();
        for (int i = 0;i < krt;i++)
        {
            for (int j = 0;j < kwt;j++)
            {
                int sumR = 0, sumG = 0, sumB = 0;
                for (int dr = -1; dr <= 1; dr++)
                {
                    // row offset:-1, 0, +1
                    for (int dc = -1; dc <= 1; dc++)
                    {
                        int nr = i + dr, nc = j + dc;
                        // col offset:-1, 0, +1
                        // neighbor position
                        if (nr >= 0 && nr < krt && nc >= 0 && nc < kwt) 
                        { // bounds check
                            int qt = 0;
                            if (dr == 0 && dc == 0)
                                qt = 5;
                            else if ((dr == 0 || abs(dc) == 1) && dc == 0 || abs(dr) == 1)
                                qt = -1;
                            ///From Original Image
                            Pixel tt = gt.getPixel(nr, nc);
                            sumR += tt.r*qt;
                            sumG += tt.g*qt;
                            sumB += tt.b*qt;
                        }
                    }
                }
                ht.setPixel(i, j, { sumR , sumG , sumB });///should be saved to different Image
            }
        }
        gt=ht;
    }
};

