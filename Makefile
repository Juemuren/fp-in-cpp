CXX := clang++
CFG := cpp.cfg
MACROS := include/macros.hpp
CXXFLAGS := @$(CFG)

EXT := $(if $(filter Windows_NT,$(OS)),.exe,.out)
EXAMPLES := $(basename $(notdir $(wildcard examples/*.cpp)))
BIN := $(EXAMPLES:%=bin/%$(EXT))

.PHONY: all clean $(EXAMPLES)

all: $(BIN)

$(EXAMPLES): %: bin/%$(EXT)

bin/%$(EXT): examples/%.cpp $(CFG) $(MACROS) | bin
	$(CXX) $(CXXFLAGS) $< -o $@

bin:
	$(if $(wildcard bin/.),,mkdir bin)

clean:
	$(RM) $(BIN)
