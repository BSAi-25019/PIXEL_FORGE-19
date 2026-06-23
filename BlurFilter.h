#pragma once
#include "Filter.h"
class BlurFilter :
    public Filter
{

public:
    BlurFilter() :Filter("Blur")
    {

    }
    void apply(Image& gt)override
    {
        int krt = gt.getHeight(), kwt = gt.getWidth();
        Image ht = gt;
        for (int i = 0;i < krt;i++)
        {
            for (int j = 0;j < kwt;j++)
            {
                int sumR = 0, sumG = 0, sumB = 0, count = 0;
                for (int dr = -1; dr <= 1; dr++)
                {
                    // row offset:-1, 0, +1
                    for (int dc = -1; dc <= 1; dc++)
                    {
                        int nr = i + dr, nc = j + dc;
                        // col offset:-1, 0, +1
                        // neighbor position
                        if (nr >= 0 && nr < krt && nc >= 0 && nc < kwt) { // bounds check
                            Pixel tt = gt.getPixel(nr, nc);/// FRom orignal file
                            sumR += tt.r;
                            sumG += tt.g;
                            sumB += tt.b;
                            count++;
                        }
                    }
                }
                ht.setPixel(i, j, { sumR / count, sumG / count, sumB / count });///should be saved to different file
            }
        }
        gt = ht;
    }
};

