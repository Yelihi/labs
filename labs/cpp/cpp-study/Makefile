SRC := src/CppStudyLab.cpp
ifneq ($(CHAPTER),)
SRC := $(wildcard src/$(CHAPTER)/*.cpp)
endif
OUT := build/cpp-study

.PHONY: run build test clean

run: build
	./$(OUT)

build:
	mkdir -p build
	$(CXX) -std=c++20 -Wall -Wextra -pedantic $(SRC) -o $(OUT)

test: build
	sh tests/smoke.sh

clean:
	rm -rf build
