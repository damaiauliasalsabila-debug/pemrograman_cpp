CXX      := g++
CXXFLAGS := -std=c++17 -Wall -Wextra

ifeq ($(OS),Windows_NT)
TARGET := app.exe
CLEAN  := cmd /C "del /Q *.o app.exe 2>nul || exit /b 0"
else
TARGET := app
CLEAN  := rm -f *.o app
endif

$(TARGET): main.o stats.o
	$(CXX) $(CXXFLAGS) $^ -o $@

main.o: main.cpp stats.h
	$(CXX) $(CXXFLAGS) -c main.cpp

stats.o: stats.cpp stats.h
	$(CXX) $(CXXFLAGS) -c stats.cpp

clean:
	$(CLEAN)

.PHONY: clean
