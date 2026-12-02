CXX := clang++
CFG := cpp.cfg
MACROS := macros.hpp
CXXFLAGS := @$(CFG)

EXE := $(if $(filter Windows_NT,$(OS)),.exe,.out)
SRC := $(wildcard *.cpp)
BIN := $(SRC:.cpp=$(EXE))

.PHONY: all clean

all: $(BIN)

%$(EXE): %.cpp $(CFG) $(MACROS)
	$(CXX) $(CXXFLAGS) $< -o $@

clean:
	$(RM) $(BIN)
