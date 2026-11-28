import MatrixCPP
let half = Matrix2(2, 0, 0, 1).inverse().topLeft()
precondition(half == 0.5)
print(half)
