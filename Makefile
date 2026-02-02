CXX = g++
CXXFLAGS = -std=c++17 -Wall
INCLUDES = -I/opt/homebrew/Cellar/sfml/3.0.2/include
LIBS = -L/opt/homebrew/Cellar/sfml/3.0.2/lib -lsfml-graphics -lsfml-window -lsfml-system

bin/app: src/main.cpp
	mkdir -p bin
	$(CXX) $(CXXFLAGS) src/main.cpp $(INCLUDES) -o bin/app $(LIBS)