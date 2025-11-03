# This is created using c++ and boost test.
# It doesnt use the included header option for using boost library.
# We use the other option where we dont use the included header
# #include <boost/test/included/unit_test.h>
# If we dont use the above, then we need to link the target with boost
# libraries.

# Run the following commands
mkdir -p build
cd build

# Configure and generate the build system.
cmake -S.. -B.

# Build the project.
cmake --build .

# Run the test cases.
ctest --verbose
