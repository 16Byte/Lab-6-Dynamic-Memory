CXX = g++
CXXFLAGS = -Wall -std=c++11
TARGET = main
OBJS = main.o Functions.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp
	$(CXX) $(CXXFLAGS) -c main.cpp

Functions.o: Functions.cpp
	$(CXX) $(CXXFLAGS) -c Functions.cpp

clean:
	rm -f $(OBJS) $(TARGET)