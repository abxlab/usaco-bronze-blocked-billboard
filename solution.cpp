#include <bits/stdc++.h>
using namespace std;

int area(int x1, int y1, int x2, int y2) {
    return (x2 - x1) * (y2 - y1);
}

int overlap(int x1, int y1, int x2, int y2,
            int x3, int y3, int x4, int y4) {
    
    int left = max(x1, x3);
    int right = min(x2, x4);
    int bottom = max(y1, y3);
    int top = min(y2, y4);

    if (left < right && bottom < top)
        return (right - left) * (top - bottom);
    return 0;
}

int main() {
    int lx1, ly1, lx2, ly2;
    int fx1, fy1, fx2, fy2;
    int tx1, ty1, tx2, ty2;

    cin >> lx1 >> ly1 >> lx2 >> ly2;
    cin >> fx1 >> fy1 >> fx2 >> fy2;
    cin >> tx1 >> ty1 >> tx2 >> ty2;

    int lawn = area(lx1, ly1, lx2, ly2);
    int feed = area(fx1, fy1, fx2, fy2);

    int overlapL = overlap(lx1, ly1, lx2, ly2, tx1, ty1, tx2, ty2);
    int overlapF = overlap(fx1, fy1, fx2, fy2, tx1, ty1, tx2, ty2);

    // subtract only if fully covered in one dimension
    if (overlapL > 0) {
        if ((tx1 <= lx1 && tx2 >= lx2) || (ty1 <= ly1 && ty2 >= ly2)) {
            lawn -= overlapL;
        }
    }

    if (overlapF > 0) {
        if ((tx1 <= fx1 && tx2 >= fx2) || (ty1 <= fy1 && ty2 >= fy2)) {
            feed -= overlapF;
        }
    }

    cout << lawn + feed << endl;
}
