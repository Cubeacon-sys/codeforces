export CCACHE_NOHASHDIR = true
export CCACHE_SLOPPINESS = pch_defines,time_macros,include_file_mtime,include_file_ctime
export CCACHE_INCHASH = true
export CCACHE_NODIRECT = true

CC=ccache g++
DEBUG= -g -std=c++23 -O0 -I. -H -Wall -fpch-preprocess -fsanitize=address,undefined -D_GLIBCXX_DEBUG
FLAGS= -O3 -std=c++23 -flto -march=native -I. -H -Wall
GCHFILE=./bits/stdc++.h
FILE ?= main.cpp
OBJ=$(FILE:.cpp=.o)
TARGET=main

all:
	$(CC) $(DEBUG) -c $(FILE) -o $(OBJ)
	$(CC) $(DEBUG) $(OBJ) -o $(TARGET)

release:
	$(CC) $(FLAGS) -c $(FILE) -o $(OBJ)
	$(CC) $(FLAGS) $(OBJ) -o $(TARGET)

clean:
	rm -f $(TARGET) $(OBJ)

run:
	./$(TARGET) < input.txt

gch:
	$(CC) -x c++-header $(DEBUG) $(GCHFILE) -o $(GCHFILE).gch
