CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O2

SOURCES = $(wildcard */*.cpp)
TARGETS = $(patsubst %.cpp,bin/%,$(SOURCES))

all: $(TARGETS)

bin/%: %.cpp
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) $< -o $@

clean:
	rm -rf bin ledger_snapshot.csv

.PHONY: all clean
