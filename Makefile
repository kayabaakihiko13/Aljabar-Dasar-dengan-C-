CXX = clang++

CXXFLAG = -Wall -std=c++17 -I. ffast-math


TARGET = build/main.exe

SRCS = src/main.cc $(wildcard src/vector/*.cc)

# Object file nya
OBJS = $(patsubst src/%.cc, build/%.o, $(SRCS))

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

# Bagian ini akan memproses file SATU PER SATU secara mandiri
build/%.o: src/%.cc
	@if not exist "$(dir $@)" mkdir "$(subst /,\,$(dir $@))"
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Perintah pembersih (Windows)
clean:
	if exist build rmdir /S /Q build

run:
	@build\main.exe