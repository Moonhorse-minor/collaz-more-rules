CXX       ?= g++
CXXFLAGS  ?= -O3
LDLIBS    += -lgmpxx -lgmp

SOURCES   := $(wildcard *.cpp)
OBJECTS   := $(SOURCES:.cpp=.o)
PROGRAMS  := $(SOURCES:.cpp=.out)

.PHONY: all clean

all: $(PROGRAMS)

$(PROGRAMS): %.out: %.o
	$(CXX) $(LDFLAGS) -o $@ $< $(LDLIBS)

# Compile each source file into its own object file.
%.o: %.cpp rules.hpp
	$(CXX) $(CPPFLAGS) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJECTS) $(PROGRAMS)
