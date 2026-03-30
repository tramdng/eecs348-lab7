CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++11
TARGET = matrix

all: $(TARGET)

$(TARGET): Matrix.cpp
	$(CXX) $(CXXFLAGS) Matrix.cpp -o $(TARGET)

clean:
	rm -f $(TARGET)
