CXX      := g++
CXXFLAGS := -std=c++17 -Wall -Wextra

ifeq ($(OS),Windows_NT)
TARGET := app.exe
CLEAN  := cmd /C "del /Q *.o app.exe 2>nul || exit /b 0"
else
TARGET := app
CLEAN  := rm -f *.o app
endif

build: $(TARGET)

$(TARGET): main.o mahasiswa.o
	$(CXX) $(CXXFLAGS) $^ -o $@

main.o: main.cpp mahasiswa.h
	$(CXX) $(CXXFLAGS) -c main.cpp

mahasiswa.o: mahasiswa.cpp mahasiswa.h
	$(CXX) $(CXXFLAGS) -c mahasiswa.cpp

clean:
	$(CLEAN)

.PHONY: build clean
