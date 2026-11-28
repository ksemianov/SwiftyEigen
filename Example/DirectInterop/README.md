# Use Eigen directly from Swift

This example uses Swift 5.9 or later. Swift calls a C++ class that uses Eigen to calculate the inverse of a fixed 2×2 matrix. The public header contains the class declaration. The implementation file includes the Eigen headers.

From the root of the repository, run these commands to download Eigen 5.0.1 and run the example.

```sh
cd Example/DirectInterop
curl -fL -o eigen-5.0.1.tar.gz https://gitlab.com/libeigen/eigen/-/archive/5.0.1/eigen-5.0.1.tar.gz
tar -xzf eigen-5.0.1.tar.gz
mv eigen-5.0.1 eigen
rm eigen-5.0.1.tar.gz
swift run Demo
```

The program prints `0.5`, the first element of the inverse.
