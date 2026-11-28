// swift-tools-version: 5.9
import PackageDescription
let package = Package(
    name: "EigenDirect",
    targets: [
        .target(name: "MatrixCPP", cxxSettings: [.headerSearchPath("../../eigen")]),
        .executableTarget(name: "Demo", dependencies: ["MatrixCPP"],
                          swiftSettings: [.interoperabilityMode(.Cxx)])
    ],
    cxxLanguageStandard: .cxx14
)
