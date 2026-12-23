CXX ?= g++
CXXFLAGS ?= -std=c++11 -Wall -Wextra -pedantic -finput-charset=UTF-8 -fexec-charset=UTF-8
INCLUDES = -Isrc -Isrc/Models -Isrc/Structure -Isrc/GUI -Isrc/Services -Isrc/Repositories
SOURCES = src/main.cpp src/GUI/HotelSystem.cpp src/Models/*.cpp src/Services/*.cpp src/Repositories/*.cpp
TARGET = hotel_service_demo

all: $(TARGET)

$(TARGET): $(wildcard $(SOURCES))
	$(CXX) $(CXXFLAGS) $(INCLUDES) $(SOURCES) -o $(TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET) $(TARGET).exe main.exe

.PHONY: all run clean
