#include <iostream>
#include <algorithm>

using namespace std;

struct Rect {
    double x, y, w, h;
};

double overlap(Rect *R1, Rect *R2) {
    double overlap_L = max(R1->x, R2->x);
    double overlap_R = min(R1->x + R1->w, R2->x + R2->w);
    double width = overlap_R - overlap_L;

    double overlap_T = min(R1->y, R2->y);
    double overlap_B = max(R1->y - R1->h, R2->y - R2->h);
    double height = overlap_T - overlap_B;

    if (width <= 0 || height <= 0) return 0;

    return width * height;
}