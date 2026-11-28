#pragma once
class Matrix2 {
    float a, b, c, d;
public:
    Matrix2(float a, float b, float c, float d): a(a), b(b), c(c), d(d) {}
    float topLeft() const { return a; }
    Matrix2 inverse() const;
};
