#include "MatrixCPP.h"
#include <Eigen/Dense>
Matrix2 Matrix2::inverse() const {
    Eigen::Matrix2f matrix;
    matrix << a, b, c, d;
    Eigen::Matrix2f inverse = matrix.inverse();
    return Matrix2(inverse(0,0), inverse(0,1), inverse(1,0), inverse(1,1));
}
