#include <bits/stdc++.h>
using namespace std;

struct P {
    long long x, y;
};

static inline int cross(const P& a, const P& b, const P& c) {
    // (b - a) x (c - a)
    return (int)(b.x - a.x) * (c.y - a.y) - (int)(b.y - a.y) * (c.x - a.x);
}

static inline bool onSeg(const P& a, const P& b, const P& p) {
    if (cross(a, b, p) != 0) return false;
    return min(a.x, b.x) <= p.x && p.x <= max(a.x, b.x) &&
           min(a.y, b.y) <= p.y && p.y <= max(a.y, b.y);
}

static inline int sgn(int v) {
    return (v > 0) - (v < 0);
}

static bool segIntersectsSeg(const P& a, const P& b, const P& c, const P& d) {

    int c1 = cross(a, b, c);
    int c2 = cross(a, b, d);
    int c3 = cross(c, d, a);
    int c4 = cross(c, d, b);

    int s1 = sgn(c1), s2 = sgn(c2), s3 = sgn(c3), s4 = sgn(c4);

    if (s1 == 0 && onSeg(a, b, c)) return true;
    if (s2 == 0 && onSeg(a, b, d)) return true;
    if (s3 == 0 && onSeg(c, d, a)) return true;
    if (s4 == 0 && onSeg(c, d, b)) return true;

    return (s1 * s2 < 0) && (s3 * s4 < 0);
}

static inline bool pointInRectInclusive(const P& p, const P& r1, const P& r2) {
    long long xmin = min(r1.x, r2.x), xmax = max(r1.x, r2.x);
    long long ymin = min(r1.y, r2.y), ymax = max(r1.y, r2.y);
    return (xmin <= p.x && p.x <= xmax) && (ymin <= p.y && p.y <= ymax);
}

bool segmentIntersectsRectangle(P r1, P r2, P a, P b) {

    if (pointInRectInclusive(a, r1, r2) || pointInRectInclusive(b, r1, r2))
        return true;


    long long xmin = min(r1.x, r2.x), xmax = max(r1.x, r2.x);
    long long ymin = min(r1.y, r2.y), ymax = max(r1.y, r2.y);

    P bl{xmin, ymin}, br{ xmax, ymin}, tr{ xmax, ymax}, tl{xmin, ymax};


    if (segIntersectsSeg(a, b, bl, br)) return true; // bottom
    if (segIntersectsSeg(a, b, br, tr)) return true; // right
    if (segIntersectsSeg(a, b, tr, tl)) return true; // top
    if (segIntersectsSeg(a, b, tl, bl)) return true; // left

    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--)
    {
    // Input format:
    // r1.x r1.y r2.x r2.y a.x a.y b.x b.y
    P r1, r2, a, b;
    if (!(cin >> r1.x >> r1.y >> r2.x >> r2.y >> a.x >> a.y >> b.x >> b.y)) return 0;

    cout << (segmentIntersectsRectangle(r1, r2, a, b) ? "STOP\n" : "OK\n");
    }
    return 0;
}