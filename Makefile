# ─────────────────────────────────────────────
#  Makefile  –  How to compile the project
# ─────────────────────────────────────────────
# Run:   make          → builds the program
#        make clean    → removes compiled files
# ─────────────────────────────────────────────

CXX     = g++
CXXFLAGS = -std=c++17 -Wall -Wextra
TARGET  = rwanda_infra

# All .cpp files in the project
SRCS = main.cpp globals.cpp city.cpp graph.cpp fileio.cpp
OBJS = $(SRCS:.cpp=.o)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)
	@echo "Build successful → ./$(TARGET)"

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET) cities.txt roads.txt
