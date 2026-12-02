CXX        := g++
CXXFLAGS   := -std=c++20 -O2 -Wall -Wextra -I.
TARGET     := runner
SRCS       := main.cpp
HELP_DIR   := helpers
HELP_HDRS  := $(wildcard $(HELP_DIR)/*.hpp)
PROB_DIR   := problems
GEN_HDR    := $(PROB_DIR)/all_problems.hpp
PROBS      := $(wildcard $(PROB_DIR)/*.cpp)

.PHONY: all run clean headers

all: $(TARGET)

headers: $(GEN_HDR)

$(GEN_HDR): $(PROBS)
	@mkdir -p $(PROB_DIR)
	@printf '#pragma once\n\n' > $@
	@for f in $(sort $(PROBS)); do \
		printf '#include "%s"\n' "$$(basename "$$f")" >> $@; \
	done

$(TARGET): $(SRCS) $(GEN_HDR) $(HELP_HDRS)
	$(CXX) $(CXXFLAGS) $(SRCS) -o $(TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET) $(GEN_HDR)